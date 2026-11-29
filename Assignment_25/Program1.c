// WAP which accepts a character from user and Check whether it is an alphabet or not (A-Z a-z)

/*
    Input:      F
    Output:     TRUE
    
    Input:      &
    Output:     FALSE
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   ChkAlpha 
//  Input           :   Character
//  Output          :   TRUE / FALSE
//  Description     :   Checks whether the given character is an alphabet or not (A-Z or a-z)
//  Date            :   19/11/2026
//  Author          :   Pradnya Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


BOOL ChkAlpha (char ch)
{
    if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z'))
    {
        return TRUE;
    }
    else
    {
        return FALSE;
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
    BOOL bRet = FALSE;

    printf("Enter the Character: ");
    scanf("%c", &cValue);

    bRet = ChkAlpha(cValue);

    if (bRet == TRUE)
    {
        printf("It is an Alphabet");
    }
    else
    {
        printf("It is not an Alphabet");
    }

    return EXIT_SUCCESS;
}


/////////////////////////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested test cases
//---------------------------------------------------------------------------------------------------
//      Input Character         Output                      
//---------------------------------------------------------------------------------------------------
//      a                       It is an Alphabet
//      d                       It is an Alphabet                        
//      #                       It is not an Alphabet
//      3                       It is not an Alphabet
//---------------------------------------------------------------------------------------------------
//
/////////////////////////////////////////////////////////////////////////////////////////////////////