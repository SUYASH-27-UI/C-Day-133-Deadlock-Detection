
#include <stdio.h>

#define MAX 10

int main() {
    int n, m;
    int allocation[MAX][MAX];
    int request[MAX][MAX];
    int available[MAX];
    int work[MAX];
    int finish[MAX];
    int deadlocked = 0;

    printf("Enter number of processes (max %d): ", MAX);
    scanf("%d", &n);

    printf("Enter number of resource types (max %d): ", MAX);
    scanf("%d", &m);

    if (n < 1 || n > MAX || m < 1 || m > MAX) {
        printf("Invalid input size.\n");
        return 1;
    }

    printf("\nEnter Allocation Matrix:\n");

    for (int i = 0; i < n; i++) {
        printf("Process P%d: ", i);

        for (int j = 0; j < m; j++) {
            scanf("%d", &allocation[i][j]);

            if (allocation[i][j] < 0) {
                printf("Negative values are not allowed.\n");
                return 1;
            }
        }
    }

    printf("\nEnter Request Matrix:\n");

    for (int i = 0; i < n; i++) {
        printf("Process P%d: ", i);

        for (int j = 0; j < m; j++) {
            scanf("%d", &request[i][j]);

            if (request[i][j] < 0) {
                printf("Negative values are not allowed.\n");
                return 1;
            }
        }
    }

    printf("\nEnter Available Resources: ");

    for (int j = 0; j < m; j++) {
        scanf("%d", &available[j]);

        if (available[j] < 0) {
            printf("Negative values are not allowed.\n");
            return 1;
        }

        work[j] = available[j];
    }

    for (int i = 0; i < n; i++) {
        int hasAllocation = 0;

        for (int j = 0; j < m; j++) {
            if (allocation[i][j] > 0) {
                hasAllocation = 1;
            }
        }

        finish[i] = !hasAllocation;
    }

    int progress;

    do {
        progress = 0;

        for (int i = 0; i < n; i++) {
            if (finish[i]) {
                continue;
            }

            int canFinish = 1;

            for (int j = 0; j < m; j++) {
                if (request[i][j] > work[j]) {
                    canFinish = 0;
                    break;
                }
            }

            if (canFinish) {
                for (int j = 0; j < m; j++) {
                    work[j] += allocation[i][j];
                }

                finish[i] = 1;
                progress = 1;
            }
        }

    } while (progress);

    printf("\n===== DEADLOCK ANALYSIS =====\n");

    for (int i = 0; i < n; i++) {
        if (!finish[i]) {
            printf("Process P%d is deadlocked.\n", i);
            deadlocked++;
        }
    }

    if (deadlocked == 0) {
        printf("No deadlocked processes detected.\n");
    } else {
        printf("Total deadlocked processes: %d\n", deadlocked);
    }

    return 0;
}
