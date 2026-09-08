# OOPD Assignment 1
This repository contains my work for OOPD Assignment 1.
The assignment includes Git and GitHub, C++ programs, assembly language, Linux system calls, dynamic memory allocation, input validation, and Git branching.

# Question 1 - Git Repository Setup
For this assignment, I created a private GitHub repository named `oopd-a1`.
I added the required source files, shell scripts, and README files to the repository.
Git was used to keep track of the changes and maintain the commit history of the assignment.

# Question 2 - C++ Program Without Library Files
In this question, I created a simple C++ program which only returns `0`.
The program is:
```cpp
int main() {
    return 0;
}
```
# Question 3 - Name and Age Confirmation
In this question, I made a program that takes the user's name and age.
The program first asks for the name and then asks for the age. After that, it displays the entered information and asks the user to confirm it using y or n.
The program also checks if the user enters something other than y or n and asks again.
For input and output, I used the supplied basicIO files and the supplied .S file.
I did not use standard C/C++ input-output functions such as cin, cout, printf, or scanf.
The program uses Linux system calls directly through the assembly file.

# Question 4 - Dynamic Number of Names
In this question, I extended the previous program to work with multiple students.
First, the program asks how many names the user wants to enter. It checks whether the entered number is valid and then allocates memory for that many students.
For every student, the program takes the name and age and stores the information in the allocated memory.
After taking the input, the student information is displayed.
A maximum limit of 100 students is used so that the program does not allocate more memory than allowed.
I used C++ classes and objects to manage the student information.
Memory is allocated using the Linux mmap system call through syscall6.

# Question 5 - Changing the Number of Names
In this question, I extended Question 4 so that the user can change the number of students after entering the information.
If the user wants to change the number, the previously allocated memory is first released. Then the program asks for the new number of students, checks the input, and allocates memory again.
The memory is released using the Linux munmap system call through syscall6.
This functionality was added as a new commit in the q4 branch.
