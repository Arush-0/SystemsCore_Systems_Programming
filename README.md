# OOPD Assignment 1
This repository contains the implementation of OOPD Assignment 1.
The assignment covers Git repository setup, C++ compilation without standard library linking, assembly language, direct system calls, dynamic memory allocation, input validation, and Git branching.

# Question 1 - Git Repository Setup
A private GitHub repository named `oopd-a1` was created for the assignment.
The required source files, shell scripts, and README file are maintained in this repository.
The repository is used to maintain the assignment work and its commit history.

# Question 2 - C++ Program Without Library Files
A C++ program was created which does nothing except return `0`.
The program contains:
```cpp
int main() {
    return 0;
}
```

# Question 3 - Name and Age Confirmation
Program uses the supplied .S file to implement the required system-call functionality.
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

# Question 4 - Dynamic Number of Names
The program performs the following operations:
Asks the user for the number of names.
Checks whether the entered number is valid.
Allocates memory according to the required number of students.
Takes the name and age of each student.
Stores the student information in dynamically allocated memory.
Displays the stored student information.
Checks the maximum allowed number of names to prevent overflow.
Releases the allocated memory after use.
A maximum limit of 100 students is used.
Dynamic memory allocation and deallocation are performed using direct Linux system calls.
Classes and objects are used to manage the student information and the student list.

# Question 5 - Changing the Number of Names
Extended Question 4 to allow the user to change the number of names after entering the current student information. The program releases the previous memory, takes the new number of names, validates it, and allocates memory accordingly.
This functionality was added as a new commit in the q4 branch.
