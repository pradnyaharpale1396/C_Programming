#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   Display
//  Input           :   Character
//  Output          :   Character
//  Description     :   Accepts a character and displays its corresponding uppercase or lowercase
//                      character. Displays the character as it is in other cases.
//  Date            :   20/11/2026
//  Author          :   Pradnya Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


void Display (char ch)
{
    if ((ch >= 'A') && (ch <= 'Z'))
    {
        ch = ch + 32;
        printf("%c", ch);
    }

    else if ((ch >= 'a') && (ch <= 'z'))
    {
        ch = ch - 32;
        printf("%c", ch);
    }

    else
    {
        printf("%c", ch);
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

    printf("Enter the Character : ");
    scanf("%c", &cValue);

    Display(cValue);

    return EXIT_SUCCESS;
}


/////////////////////////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested Test Cases
//-----------------------------------------------
//      Input       Output                      
//-----------------------------------------------
//      Q           q
//      m           M
//      A           a
//      i           I
//      6           6
//      $           $
//-----------------------------------------------
/////////////////////////////////////////////////////////////////////////////////////////////////////