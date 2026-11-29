#include<stdio.h>
#include<stdlib.h>
#include<string.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   Reverse
//  Input           :   String
//  Output          :   String
//  Description     :   Accepts a string and displays it in reverse order
//  Date            :   21/11/2026
//  Author          :   Pradnya Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


void Reverse(char *str)
{
    int iLength = 0, iCnt = 0;

    if(str == NULL)
    {
        return;
    }

    iLength = strlen(str);

    for(iCnt = iLength - 1; iCnt >= 0; iCnt--)
    {
        printf("%c", str[iCnt]);
    }
}


/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Entry point of the application
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


int main()
{
    char Arr[20];

    printf("Enter String : ");
    scanf("%[^'\n']s", Arr);

    Reverse(Arr);

    return EXIT_SUCCESS;
}


/////////////////////////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested Test Cases
//------------------------------------------------------------
//      Input               Output                      
//------------------------------------------------------------
//      MarvellouS          suollevraM       
//      JAY GAnesh          hsenAG YAJ
//      PUNE                ENUP
//      LB 36               63 BL
//------------------------------------------------------------
/////////////////////////////////////////////////////////////////////////////////////////////////////