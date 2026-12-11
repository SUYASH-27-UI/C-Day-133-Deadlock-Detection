# C-Day-133-Deadlock-Detection
# C Day 133 – Deadlock Detection Simulator

## Project Description
A C-based operating system simulation that detects deadlocked processes using resource allocation, outstanding request, and available resource matrices.

## Features
- Accepts multiple processes.
- Supports multiple resource types.
- Takes allocation and request matrices as input.
- Simulates resource availability.
- Identifies processes that cannot complete.

## File
- `deadlock_detector.c` – Main C program.

## Requirements
- GCC compiler.

## How to Compile
```bash
gcc deadlock_detector.c -o deadlock_detector
```

## How to Run
```bash
deadlock_detector.exe
```

## Concepts Used
Operating Systems, Deadlock Detection, Resource Allocation, Matrices, Arrays, and Loops.

## Learning Outcome
Understand how operating systems detect deadlocks using resource allocation and request information.

## Note
This is a simplified educational deadlock detection simulation. It assumes the input matrices represent a consistent system snapshot. It does not allocate or release resources in a real operating system.
