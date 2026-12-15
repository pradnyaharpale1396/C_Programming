#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   Strlen
//  Input           :   Character Pointer
//  Output          :   Integer
//  Description     :   Count characters in string using recursion
//  Date            :   15/12/2026
//  Author          :   Pradnya Anil Harpale
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////

int Strlen(char *str)
{
    if(*str == '\0')
    {
        return 0;
    }

    return 1 + Strlen(str + 1);
}

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Entry point of the application
//
/////////////////////////////////////////////////////////////////////////////////////////////////////

int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter string : ");
    scanf("%s",arr);

    iRet = Strlen(arr);

    printf("Length is : %d\n",iRet);

    return EXIT_SUCCESS;
}

////////////////////////////////////////////////////
//      Tested Test Cases
//--------------------------------------------------
//      Input                  Output                                                                         
//--------------------------------------------------
//        hello                  5
//        demo                   4
//        LogicBuilding          13
//----------------------------------------------------
/////////////////////////////////////////////////////