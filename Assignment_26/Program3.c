#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   Display
//  Input           :   Character
//  Output          :   Characters
//  Description     :   Accepts a character and displays all characters from the given character
//                      to 'Z' if it is uppercase, or in reverse order up to 'a' if it is
//                      lowercase. Returns without displaying anything for other characters.
//  Date            :   20/11/2026
//  Author          :   Pradnya Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


void Display (char ch)
{
    char cTemp = '\0';

    if ((ch >= 'A') && (ch <= 'Z'))
    {
        cTemp = ch;
        while (cTemp <= 'Z')
        {
            printf("%c", cTemp);
            cTemp++;
        }
    }

    else if ((ch >= 'a') && (ch <= 'z'))
    {
        cTemp = ch;
        while (cTemp >= 'a')
        {
            printf("%c", cTemp);
            cTemp--;
        }
    }

    else
    {
        return;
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
//--------------------------------------------------
//      Input       Output                      
//--------------------------------------------------
//      P           PQRSTUVWXYZ
//      A           ABCDEFGHIJKLMNOPQRSTUVWXYZ
//      G           GHIJKLMNOPQRSTUVWXYZ
//      h           hgfedcba
//      a
//      2           
//      &           
//      Z           Z
//--------------------------------------------------
/////////////////////////////////////////////////////////////////////////////////////////////////////