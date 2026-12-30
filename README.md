# Operating Systems Lab – Final Term Examination

## Academic Information

| Detail | Information |
|---|---|
| University | City University of Science & Information Technology, Peshawar |
| Department | Computer Science |
| Course | Operating Systems Lab (CSC-217(L)) |
| Semester | 5th |
| Section | B |
| Examination Date | December 30, 2026 |
| Total Marks | 50 |

## Overview

This repository contains my attempted solutions for the Operating Systems Lab Final Term Examination. The examination involved practical implementation, problem-solving, and conceptual understanding of fundamental Operating Systems concepts using C++ and Bash in an Ubuntu/Linux environment.

The work covers five major areas of Operating Systems, including inter-process communication, CPU scheduling, process management, shell scripting, and file operations.

## Examination Tasks

### Q1. Named Pipes, Message Queues and File Access

**Topics Covered:**
- Inter-process Communication (IPC)
- Named pipes (FIFO)
- POSIX message queues
- File access flags and descriptors
- FIFO creation, communication, and removal

**Practical Work:**
Implemented sender and receiver C++ programs using a named pipe (`msg_fifo`) to exchange a message between two separate terminals.

### Q2. CPU Scheduling

**Topics Covered:**
- First Come, First Served (FCFS)
- Shortest Remaining Time First (SRTF)
- Preemptive scheduling
- Gantt charts
- Waiting time and turnaround time
- Average waiting time

**Practical Work:**
Applied FCFS and SRTF scheduling algorithms to the given processes, constructed Gantt charts, calculated scheduling metrics, and compared algorithm performance.

### Q3. Process Execution and Shared Resources

**Topics Covered:**
- Process creation using `fork()`
- Parent and child processes
- Process synchronization using `wait()`
- Process termination using `exit()`
- `exec()` family functions
- Orphan processes
- Shared memory

**Practical Work:**
Developed a C++ program to create a child process, display process IDs, and synchronize parent execution using `wait()`.

### Q4. Shell Scripting

**Topics Covered:**
- Bash scripting
- Variables and user input
- For loops
- Directory creation using `mkdir`
- Script execution
- Command-line arguments
- Input/output redirection

**Practical Work:**
Developed a Bash script that accepts the number of lab sessions and automatically creates the corresponding directories using a loop.

### Q5. File Copying and Process Fundamentals

**Topics Covered:**
- File handling using POSIX system calls
- File descriptors
- `open()`, `read()`, `write()`, and `close()`
- File creation and truncation
- Linux file permissions
- Process creation using `fork()`
- POSIX semaphores

**Practical Work:**
Implemented a C++ program to copy data from `source.txt` to `backup.txt`, using POSIX file operations. Verified that existing destination contents were replaced successfully.

## Technologies and Tools

- **Programming Language:** C++
- **Scripting Language:** Bash
- **Operating System:** Ubuntu/Linux
- **Compiler:** GNU C++ Compiler (g++)
- **Development Environment:** Ubuntu Terminal

## Key Learning Outcomes

Through these examination tasks, I practised:

- Understanding and implementing inter-process communication mechanisms.
- Analysing and comparing CPU scheduling algorithms.
- Creating and managing processes in Linux.
- Writing Bash scripts to automate directory management.
- Performing file operations using low-level POSIX system calls.
- Understanding Linux permissions, process synchronization, and shared resources.

## Repository Structure

The repository is organized according to the five examination questions, with relevant source files and supporting materials.

---

**Course:** CSC-217(L) – Operating Systems Lab  
**University:** City University of Science & Information Technology, Peshawar  
**Semester:** Fall 2026  
**Examination:** Final Term – December 30, 2026
