// WAP which accepts a character from user and Check whether it is capital or not (A-Z)

/*
    Input:      F
    Output:     TRUE
    
    Input:      d
    Output:     FALSE
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   ChkCapital 
//  Input           :   Character
//  Output          :   TRUE / FALSE
//  Description     :   Checks whether the given character is capital or not (A-Z)
//  Date            :   19/11/2026
//  Author          :   Pradnya Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


BOOL ChkCapital (char ch)
{
    if (ch >= 'A' && ch <= 'Z')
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

    bRet = ChkCapital(cValue);

    if (bRet == TRUE)
    {
        printf("It is a Capital Character");
    }
    else
    {
        printf("It is not a Capital Character");
    }

    return EXIT_SUCCESS;
}


/////////////////////////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested test cases
//---------------------------------------------------------------------------------------------------
//      Input Character         Output                      
//---------------------------------------------------------------------------------------------------
//      F                       It is a Capital Character
//      f                       It is not a Capital Character                       
//      G                       It is a Capital Character
//      i                       It is not a Capital Character
//      5                       It is not a Capital Character
//      %                       It is not a Capital Character
//---------------------------------------------------------------------------------------------------
//
/////////////////////////////////////////////////////////////////////////////////////////////////////