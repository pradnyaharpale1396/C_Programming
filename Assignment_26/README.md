Assignment 26 – Character Operations and ASCII Programs in C

This assignment contains C programs based on character operations and ASCII values. It covers ASCII table generation, character case conversion, character sequence display, special character checking, and ASCII value representation in different number systems.

Programs Included

1) Program_1.c - Display ASCII Table

Displays the ASCII table containing Symbol, Decimal, Hexadecimal and Octal representations of characters from 0 to 255.

    Output:

    Decimal    Hex    Octal    Symbol
    65         41     101      A
    66         42     102      B
    67         43     103      C

2) Program_2.c – Toggle Character Case

Accepts a character and converts lowercase characters into uppercase and uppercase characters into lowercase. Displays other characters as they are.

    Example:

    Input:  Q
    Output: q

    Input:  m
    Output: M

    Input:  4
    Output: 4

3) Program_3.c – Display Character Sequence

Accepts a character and displays all characters from the given character up to 'Z' if it is uppercase, or in reverse order up to 'a' if it is lowercase. Returns without displaying anything for other characters.

    Example:

    Input:  D
    Output: DEFGHIJKLMNOPQRSTUVWXYZ

    Input:  f
    Output: fedcba

4) Program_4.c – Check Special Character

Accepts a character and checks whether it belongs to the specified set of special characters (!, @, #, $, %, ^, &, *).

    Example:

    Input:  %
    Output: TRUE

    Input:  d
    Output: FALSE

5) Program_5.c – Display ASCII Value

Accepts a character and displays its ASCII value in Decimal, Octal and Hexadecimal formats.

    Example:

    Input: A

    Decimal       65
    Octal         0101
    Hexadecimal   0X41

    Input: z

    Decimal      :122
    Octal        :0172
    Hexadecimal  :0X7A


How to Compile

Open Command Prompt and navigate to the Assignment_26 folder.
Compile each program using GCC:

gcc Program_1.c -o Myexe
gcc Program_2.c -o Myexe
gcc Program_3.c -o Myexe
gcc Program_4.c -o Myexe
gcc Program_5.c -o Myexe


How to Run

Run the compiled executable using:

Myexe

Or:

./Myexe

Note: Compile and run one program at a time because the executable name is the same (Myexe) for all programs.


Folder Structure

Assignment_26/
│
├── Program_1.c
├── Program_2.c
├── Program_3.c
├── Program_4.c
├── Program_5.c
└── README.md
