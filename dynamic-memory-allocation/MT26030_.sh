#!/bin/bash
# Roll No: MT26030
# Name: Arush Samanth

g++ -c -fno-stack-protector basicIO.cpp -o basicIO.o
g++ -c -fno-stack-protector main.cpp -o main.o
nasm -f elf64 syscall.S -o syscall.o
ld -o q3 syscall.o basicIO.o main.o
