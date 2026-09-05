# OOPD Assignment 1
This repository contains the implementation of OOPD Assignment 1.

The assignment covers Git repository setup, C++ compilation, shell scripting, assembly language, direct system calls, dynamic memory allocation, input validation, classes and objects, and Git branching.

# Question 1 - Git Repository Setup
A private GitHub repository named `oopd-a1` was created for the assignment.
The repository is used to maintain all the source files, shell scripts, README, and the complete commit history of the assignment.
The required files for the different questions are maintained in the repository.

# Question 2 - C++ Program Returning 0
A C++ program was created which does nothing except return `0`.
The program is:
```cpp
int main() {
    return 0;
}
# Question-3
The Question 3 program uses the supplied .S file to implement the required system-call functionality.
The program asks the user for their name and age and then confirms whether the entered information is correct.
The program performs the following steps:
Asks the user to enter their name.
Accepts the name as input.
Asks the user to enter their age.
Accepts the age as input.
Displays the entered name and age.
Asks the user whether the information is correct.
Accepts either y or n as the response.
Checks for invalid confirmation input.
Displays whether the information was confirmed.
The program does not use the standard C/C++ libraries for input and output.
Direct Linux system calls are used through the supplied assembly file.


