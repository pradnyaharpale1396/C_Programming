Assignment 25 - Character Handling and Operations in C

This repository contains five C programs to practice character checking, conditional statements, and switch-case statements.

Programs Included:

1) Check Whether a Character is an Alphabet or Not

Accept a character from the user and check whether it is an alphabet (A-Z or a-z).

Example:

    Input: F
    Output: TRUE

    Input: &
    Output: FALSE


2) Check Whether a Character is Capital or Not

Accept a character from the user and check whether it is a capital letter (A-Z).

Example:

    Input: F
    Output: TRUE

    Input: d
    Output: FALSE


3) Check Whether a Character is a Digit or Not

Accept a character from the user and check whether it is a digit (0-9).

Example:

    Input: 7
    Output: TRUE

    Input: d
    Output: FALSE


4) Check Whether a Character is Small Case or Not

Accept a character from the user and check whether it is a lowercase letter (a-z).

Example:

    Input: g
    Output: TRUE

    Input: D
    Output: FALSE


5) Display Exam Timing Based on Student Division

Accept the division of a student from the user and display the respective examination timing. The application is case-insensitive and supports four divisions (A, B, C, D).

------------------------------
    Division    Exam Timing 
------------------------------
        A       7 AM 
        B       8.30 AM 
        C       9.20 AM 
        D       10.30 AM 
------------------------------

Example:

    Input: C
    Output: Your exam at 9.20 AM

    Input: d
    Output: Your exam at 10.30 AM


How to Compile and Run:

Open Command Prompt and navigate to the program folder.

Use the following GCC commands to compile each program:

gcc Program_1.c -o Myexe
gcc Program_2.c -o Myexe
gcc Program_3.c -o Myexe
gcc Program_4.c -o Myexe
gcc Program_5.c -o Myexe

Run the executable using:       Myexe

Alternatively, on Linux or macOS, use:      ./Myexe


Folder Structure:

Assignment_25/
│
├── Program_1.c
├── Program_2.c
├── Program_3.c
├── Program_4.c
├── Program_5.c
│
└── README.md
