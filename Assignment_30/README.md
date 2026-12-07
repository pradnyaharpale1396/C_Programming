 Assignment_30 – Array Operations in C

This assignment contains C programs that perform different operations on integer arrays. The programs use functions, loops, and conditional statements to process array elements and return the required results.

Programs Included -

1) Program1.c – Frequency of Even Numbers

Counts and returns the total frequency of even numbers present in the array.

    Input  : 85  66  3  80  93  88
    Output : 3

2) Program2.c – Difference Between Frequency of Even and Odd Numbers

Counts the frequency of even and odd numbers in the array and returns the difference between them (Even Frequency - Odd Frequency).

    Input  : 85  66  3  80  93  88  90
    Output : 1  (4 - 3)

3) Program3.c – Check Whether 11 is Present

Checks whether the number 11 is present in the array and returns TRUE or FALSE accordingly.

    Input  : 85  66  3  15  93  88
    Output : 11 is absent

    Input  : 11  21  51  100  110  111
    Output : 11 is present

4) Program4.c – Frequency of 11

Counts and returns the total number of occurrences of 11 in the given integer array.

    Input  : 11  21  11  51  11  100
    Output : 3

    Input  : 9   25   70   11   31
    Output : 1

5) Program5.c – Frequency of a Given Number

Accepts an integer array and a number from the user, then counts and returns the frequency of that number in the array.

    Input  : 10  20  10  30  10  40  10
    Number : 10
    Output : Frequency of 10 : 4

How to Compile : 

Open Command Prompt and navigate to the Assignment_30 folder.

Compile each program using GCC:

    gcc Program1.c -o Myexe
    gcc Program2.c -o Myexe
    gcc Program3.c -o Myexe
    gcc Program4.c -o Myexe
    gcc Program5.c -o Myexe

How to Run :
Execute the compiled program using:
    Myexe
Or
    ./Myexe

Note : Compile and run one program at a time because the executable name **Myexe** is reused.

Folder Structure

    Assignment_30/
    │
    ├── Program1.c
    ├── Program2.c
    ├── Program3.c
    ├── Program4.c
    ├── Program5.c
    └── README.md
