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

# LLM Usage
I used an LLM as a learning, coding, and debugging assistant during this assignment.
I used it to understand the requirements, write parts of the code, understand
system calls, fix errors, and improve the documentation. I also reviewed and
tested the suggested code before using it.

# Understanding the Assignment
Explain this assignment question in simple terms and tell me exactly what I need to implement.

# Question 2
Give me the correct g++ command using -nostdlib and explain what each option does.

# Question 3 - Coding Help
Help me write the C++ code for this question where I need to take name and age as input and ask the user to confirm the information using y or n.

I cannot use cin, cout, printf, scanf or other standard C/C++ libraries. Write the input and output logic using the supplied basicIO files.
Explain how I can use the supplied basicIO.h, basicIO.cpp and syscall.S files together in this program.
Review this code and tell me if I am accidentally using any standard C/C++ library.

# Assembly and System Calls
What is syscall3 and syscall6, and how are they being called from my C++ program?

# Question 4 - Dynamic Memory
Help me extend this program so that the user can enter the number of students and memory is allocated dynamically for that many StudentInfo objects.
Help me write a StudentList class that stores a dynamic number of StudentInfo objects and checks that the number of students does not exceed 100.

# Question 5 - Changing Number of Names
Help me modify my Question 4 code so that the user can change the number of students after entering the information.


# Debugging
I am getting this compilation error. Explain what is causing it and show me how to fix it without adding any standard library.
Check this shell script and tell me if the compilation, assembly and linking commands are correct.
My program compiles but does not run. Check the C++ and assembly files and help me find the problem.

# Git and Documentation
Give me the Git commands to create a new branch for Question 4 and push it to GitHub.
How do I rename a folder using git mv without losing its Git history?

