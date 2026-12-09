# SystemsCore – Systems Programming

**Exploring the foundations of low-level programming, native execution, assembly integration, Linux system calls, and dynamic memory management.**

SystemsCore is a hands-on systems programming project developed using **C++, x86-64 Assembly, Linux system calls, and Bash**. It explores how programs interact with the operating system beyond conventional high-level programming abstractions.

The project progresses from minimal native compilation to assembly-based input/output, dynamic memory allocation, and resizable memory management.

---

## Table of Contents

1. Project Overview
2. Project Objectives
3. Repository Structure
4. Modules
5. Technical Concepts
6. Technology Stack
7. Development Environment
8. Build and Execution
9. Git Branches
10. Learning Outcomes
11. Future Improvements
12. Author

---

## 1. Project Overview

SystemsCore focuses on understanding the interaction between application-level code and the underlying operating system.

The project explores lower-level programming interfaces through custom C++ routines, assembly code, and Linux system calls.

It is organized into four progressive modules:

| Module | Primary Focus |
|---|---|
| Minimal Compilation | Native C++ compilation |
| Assembly-Based I/O | Assembly integration and system calls |
| Dynamic Memory Allocation | Runtime memory allocation |
| Dynamic Memory Resizing | Memory release and reallocation |

The first two modules establish the foundation. The extended branch introduces dynamic allocation and resizing.

## 2. Project Objectives

- Understand the native C++ compilation and linking process.
- Explore compilation without standard runtime-library linking.
- Integrate C++ programs with x86-64 Assembly.
- Understand Linux system-call interfaces.
- Implement low-level input and output operations.
- Manage dynamically allocated memory.
- Work with Linux memory-mapping operations.
- Apply object-oriented programming concepts.
- Implement input validation and resource management.
- Automate compilation using Bash scripts.

## 3. Repository Structure

### Main Branch

The `main` branch contains the foundational implementation.

```text
SystemsCore-Systems_Programming/
│
├── minimal-compilation/
│   ├── main.cpp
│   └── build.sh
│
├── assembly-based-io/
│   ├── main.cpp
│   ├── basicIO.cpp
│   ├── basicIO.h
│   ├── syscall.S
│   └── build.sh
│
├── README.md
├── basicIO.cpp
├── basicIO.h
└── syscall.S
```

### Memory Management Branch

The `memory-management` branch extends the foundational implementation.

```text
SystemsCore-Systems_Programming/
│
├── minimal-compilation/
│   ├── main.cpp
│   └── build.sh
│
├── assembly-based-io/
│   ├── main.cpp
│   ├── basicIO.cpp
│   ├── basicIO.h
│   ├── syscall.S
│   └── build.sh
│
├── dynamic-memory-allocation/
│   ├── main.cpp
│   ├── basicIO.cpp
│   ├── basicIO.h
│   ├── syscall.S
│   └── build.sh
│
├── dynamic-memory-resizing/
│   ├── main.cpp
│   ├── basicIO.cpp
│   ├── basicIO.h
│   ├── syscall.S
│   └── build.sh
│
├── README.md
├── basicIO.cpp
├── basicIO.h
└── syscall.S
```

## 4. Modules

### 4.1 Minimal Compilation

**Directory:** `minimal-compilation/`

Explores the compilation of a minimal C++ program without linking the standard library.

**Implementation Highlights:**
- Minimal C++ program structure.
- Native compilation using G++.
- Object-file generation.
- Understanding compiler options.
- Library-independent compilation.

**Build Script:** `build.sh`

### 4.2 Assembly-Based I/O

**Directory:** `assembly-based-io/`

Implements an interactive program that accepts a user's name and age, displays the entered information, and requests confirmation.

Custom C++ input/output routines interact with assembly-level system-call interfaces instead of conventional standard I/O functions.

**Implementation Highlights:**
- Custom input and output routines.
- Integration of C++ and x86-64 Assembly.
- Linux system calls for reading and writing.
- Name and age input handling.
- Confirmation using `y` or `n`.
- Input validation.

**Important Files:**

| File | Responsibility |
|---|---|
| `main.cpp` | Application logic |
| `basicIO.h` | I/O class declarations |
| `basicIO.cpp` | Custom input/output implementation |
| `syscall.S` | Assembly system-call routines |
| `build.sh` | Compilation and linking commands |

### 4.3 Dynamic Memory Allocation

**Directory:** `dynamic-memory-allocation/`

Extends the interactive program to support a variable number of student records.

The program accepts the required number of students, validates the input, and allocates memory dynamically for storing their information.

C++ classes and objects are used to organize student data and memory-management logic.

**Implementation Highlights:**
- Dynamic storage for student records.
- Runtime memory allocation.
- Linux `mmap` system call.
- C++ classes and objects.
- Input validation.
- Maximum capacity of 100 students.

### 4.4 Dynamic Memory Resizing

**Directory:** `dynamic-memory-resizing/`

Extends dynamic memory allocation by allowing the user to change the required number of student records after entering the initial information.

When the requested capacity changes, the previously allocated memory is released and a new memory region is allocated for the updated requirement.

**Implementation Highlights:**
- Changing the number of student records.
- Releasing previously allocated memory.
- Allocating a new memory region.
- Linux `munmap` system call.
- Memory lifecycle management.
- Input validation.

## 5. Technical Concepts

| Concept | Application |
|---|---|
| Native Compilation | Compiling C++ source files |
| Object Files | Generating intermediate machine-code objects |
| Linking | Combining compiled objects |
| x86-64 Assembly | Implementing low-level routines |
| Linux System Calls | Interacting with kernel services |
| Standard I/O Independence | Custom input/output implementation |
| C++ Classes | Organizing application data and behavior |
| Dynamic Allocation | Allocating memory at runtime |
| `mmap` | Requesting memory mappings |
| `munmap` | Releasing memory mappings |
| Input Validation | Handling invalid user input |
| Bash Scripting | Automating build commands |

## 6. Technology Stack

| Technology | Usage |
|---|---|
| C++ | Application logic and object-oriented programming |
| x86-64 Assembly | Low-level system-call routines |
| Linux | Operating-system environment |
| GCC / G++ | C++ compilation |
| NASM | Assembly compilation |
| GNU Linker (`ld`) | Linking object files |
| Bash | Build automation |
| Git | Version control |
| GitHub | Repository hosting |
| WSL Ubuntu | Development environment |

## 7. Development Environment

The project is developed using a Linux environment through Windows Subsystem for Linux (WSL).

**Development Setup:**
- Operating System: Ubuntu on WSL
- Programming Language: C++
- Assembly Architecture: x86-64
- Compiler: G++
- Assembler: NASM
- Linker: GNU `ld`
- Editor: Visual Studio Code
- Version Control: Git and GitHub

## 8. Build and Execution

### Prerequisites

Install the required development tools in Ubuntu/WSL:

```bash
sudo apt update

sudo apt install build-essential nasm binutils git -y
```

Verify the installations:

```bash
g++ --version
nasm --version
ld --version
git --version
```

### Clone the Repository

```bash
git clone https://github.com/Arush-0/SystemsCore-Systems_Programming.git

cd SystemsCore-Systems_Programming
```

### Select the Required Branch

For the foundational modules:

```bash
git switch main
```

For the extended memory-management modules:

```bash
git switch memory-management
```

### Build a Module

Navigate to the required module directory.

Example:

```bash
cd assembly-based-io
```

Give the build script execution permission:

```bash
chmod +x build.sh
```

Execute the build script:

```bash
./build.sh
```

Each module contains its own build script with the corresponding compilation, assembly, and linking commands.

**Note:** Build commands and generated executable names are module-specific. Refer to each module's `build.sh` before executing the generated program.

## 9. Git Branches

The repository uses two branches to maintain the progression of the implementation.

| Branch | Description |
|---|---|
| `main` | Minimal compilation and assembly-based I/O |
| `memory-management` | Extended implementation with dynamic memory allocation and resizing |

### Development Progression

```text
main
 │
 ├── Minimal Compilation
 │
 └── Assembly-Based I/O
          │
          ▼
memory-management
          │
          ├── Dynamic Memory Allocation
          │
          └── Dynamic Memory Resizing
```

The `memory-management` branch builds upon the foundational modules available in `main`.

## 10. Key Learning Outcomes

- Understanding how C++ programs are compiled and linked.
- Exploring execution without conventional standard-library linking.
- Integrating high-level C++ code with assembly routines.
- Understanding the Linux system-call interface.
- Implementing custom low-level input/output operations.
- Allocating and releasing memory at runtime.
- Working with Linux memory-mapping system calls.
- Applying object-oriented programming to systems-level problems.
- Understanding the lifecycle of dynamically allocated memory.
- Using Git branches and structured commits to manage development.

## 11. Future Improvements

Potential extensions to the project include:

- Improved error handling for system-call failures.
- More robust input parsing and validation.
- Reusable memory-management abstractions.
- Additional Linux system-call experiments.
- Automated build and test workflows.
- Performance and memory-usage analysis.

## 12. Author

**Arush Samanth**

M.Tech – Computer Science and Engineering  
Indraprastha Institute of Information Technology Delhi (IIIT Delhi)

GitHub: [@Arush-0](https://github.com/Arush-0)

---

**SystemsCore**

*Understanding systems from the ground up.*
