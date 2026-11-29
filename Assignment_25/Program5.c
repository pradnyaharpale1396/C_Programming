// WAP which accepts  division of student from user and depends on the division display exam timing. There are 4 divisions in school as A, B, C, D. Exam of division A at 7 AM, B at 8.30 AM, C at 9.20 AM and D at 10.30 AM.
// (Application should be case insensitive)

/*
    Input:      C
    Output:     Your exam at 9.20 AM
    
    Input:      d
    Output:     Your exam at 10.30 AM
*/

#include<stdio.h>
#include<stdlib.h>


/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   DisplaySchedule
//  Input           :   Character (Division)
//  Output          :   Exam Timing
//  Description     :   Displays the exam timing depending on the division of the student.
//                      Accepts both uppercase and lowercase division characters.
//  Date            :   19/11/2026
//  Author          :   Pradnya Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


void DisplaySchedule (char ch)
{
    if (ch >= 'a' && ch <= 'z')
    {
        ch = ch - 32;
    }

    switch(ch)
    {
        case 'A':
            printf("Your exam at 7 AM");
            break;

        case 'B':
            printf("Your exam at 8.30 AM");
            break;

        case 'C':
            printf("Your exam at 9.20 AM");
            break;

        case 'D':
            printf("Your exam at 10.30 AM");
            break;

        default:
            printf("Invalid Division");
            break;
    }
}


/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Entry point of the application
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


int main()
{
    char cValue = '\0';

    printf("Enter the Division: ");
    scanf("%c", &cValue);

    DisplaySchedule(cValue);

    return EXIT_SUCCESS;
}


/////////////////////////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested test cases
//---------------------------------------------------------------------------------------------------
//      Input Character         Output                      
//---------------------------------------------------------------------------------------------------
//      C                       Your exam at 9.20 AM
//      D                       Your exam at 10.30 AM
//      d                       Your exam at 10.30 AM                      
//      B                       Your exam at 7 AM
//      b                       Your exam at 7 AM
//      f                       Invalid Division
//      9                       Invalid Division
//---------------------------------------------------------------------------------------------------
//
/////////////////////////////////////////////////////////////////////////////////////////////////////