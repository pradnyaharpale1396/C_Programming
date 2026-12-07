Assignment 28 – Array Operations in C

This assignment contains C programs that perform different operations on integer arrays using dynamic memory allocation. The programs demonstrate how to traverse an array and perform calculations or display elements based on specific conditions.

Programs Included -

1) Program1.c – Difference Between Even and Odd Elements

Accepts an integer array and returns the difference between the sum of even elements and the sum of odd elements.

Example:

    Input:
    N : 6
    Elements : 85  66  3  80  93  88

    Output:
    53

    Even Sum = 66 + 80 + 88 = 234
    Odd Sum = 85 + 3 + 93 = 181
    Difference = 234 - 181 = 53

2) Program2.c – Display Elements Divisible by 5

Accepts an integer array and displays all elements that are divisible by 5.

Example:

    Input:
    N : 6
    Elements : 85  66  3  80  93  88

    Output:
    85  80

3) Program3.c – Display Even Elements Divisible by 5

Accepts an integer array and displays all even elements that are divisible by 5.

Example:

    Input:
    N : 6
    Elements : 85  66  3  80  93  88

    Output:
    80

4) Program4.c – Display Elements Divisible by 3 and 5

Accepts an integer array and displays all elements that are divisible by both 3 and 5.

Example:

    Input:
    N : 6
    Elements : 85  66  3  15  93  88

    Output:
    15

5) Program5.c – Display Multiples of 11

Accepts an integer array and displays all elements that are multiples of 11.

Example:

    Input:
    N : 6
    Elements : 85  66  3  55  93  88

    Output:
    66  55  88


How to Compile -

Open Command Prompt and navigate to the Assignment_28 folder.

Compile each program using GCC:

gcc Program1.c -o Myexe
gcc Program2.c -o Myexe
gcc Program3.c -o Myexe
gcc Program4.c -o Myexe
gcc Program5.c -o Myexe


How to Run -

After compilation, execute the program using:

Myexe

Or:

./Myexe

Note: Compile and run one program at a time because the executable name Myexe is common for all programs.


Folder Structure -

Assignment_28/
│
├── Program1.c
├── Program2.c
├── Program3.c
├── Program4.c
├── Program5.c
└── README.md
