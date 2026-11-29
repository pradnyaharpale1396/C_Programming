#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   ChkSpecial
//  Input           :   Character
//  Output          :   Boolean
//  Description     :   Accepts a character and checks whether it is a special character.
//                      (!, @, #, $, %, ^, &, *)
//  Date            :   20/11/2026
//  Author          :   Pradnya Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


bool ChkSpecial(char ch)
{
    if ((ch == '!') || (ch == '@') || (ch == '#') || (ch == '$') || 
        (ch == '%') || (ch == '^') || (ch == '&') || (ch == '*'))
    {
        return true;
    }
    else
    {
        return false;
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
    bool bRet = false;

    printf("Enter the Character : ");
    scanf("%c", &cValue);

    bRet = ChkSpecial(cValue);

    if (bRet == true)
    {
        printf("It is Special Character");
    }
    else
    {
        printf("It is not Special Character");
    }

    return EXIT_SUCCESS;
}


/////////////////////////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested Test Cases
//--------------------------------------------------
//      Input       Output                      
//--------------------------------------------------
//      *           It is Special Character
//      @           It is Special Character
//      F           It is not Special Character
//      r           It is not Special Character
//      3           It is not Special Character
//--------------------------------------------------
/////////////////////////////////////////////////////////////////////////////////////////////////////