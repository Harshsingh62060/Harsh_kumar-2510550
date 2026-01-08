Menu-Driven Program for Basic Number Operations Using Functions
​

This project is a simple menu-driven console application written in C that helps beginners understand how to use functions and switch-case for basic number operations. 
The program allows the user to choose an operation from a menu and then performs that operation by calling the appropriate function.
​

Project Overview
The program provides the following options to the user:
​

Print numbers from 1 to N

Print all even numbers up to N

Print all odd numbers up to N

Exit the program

The main function is responsible only for:

Displaying the menu

Taking the user’s choice as input

Calling the correct function using a switch-case statement

All the core logic for number generation is implemented inside separate user-defined functions.

Features
Menu-driven interface using switch-case for clear control flow.
​

Separate functions for each task:

printNumbers(int n) – prints numbers from 1 to N

printEvenNumbers(int n) – prints all even numbers up to N

printOddNumbers(int n) – prints all odd numbers up to N

Beginner-friendly code style with simple loops, conditions, and meaningful comments.
​

Learning Objectives
This mini project is designed to help students:
​

Understand how to create and call user-defined functions in C.

Practice separating logic from the main function to make programs more modular and readable.

Use switch-case to build a basic menu-driven program.

Work with loops and basic arithmetic conditions (even/odd checks).

How It Works
The program shows a menu with numbered options.

The user enters a choice (1–4).

A switch-case in main() checks the choice and calls the corresponding function.
​

The selected function asks for the value of N and uses a loop to print the required sequence of numbers.
​

After executing the selected operation, the program ends (single-run design suitable for beginners).
