#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   WhiteSpace
//  Input           :   Character Pointer
//  Output          :   Integer
//  Description     :   Count number of white spaces in string using recursion
//  Date            :   15/12/2026
//  Author          :   Pradnya Anil Harpale
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////

int WhiteSpace(char *str)
{
    if(*str == '\0')
    {
        return 0;
    }

    if(*str == ' ')
    {
        return 1 + WhiteSpace(str + 1);
    }
    else
    {
        return WhiteSpace(str + 1);
    }
}

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Entry point of the application
//
/////////////////////////////////////////////////////////////////////////////////////////////////////

int main()
{
    char arr[50];
    int iRet = 0;

    printf("Enter string : ");
    scanf("%[^\n]s",arr);

    iRet = WhiteSpace(arr);

    printf("Number of white spaces : %d\n",iRet);

    return EXIT_SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested Test Cases
//----------------------------------------------------------------------------------------------------------------
//      Input                               Output                                                                         
//----------------------------------------------------------------------------------------------------------------
//        hello World                       Number of white spaces : 1  
//        I have joined LB batch            Number of white spaces : 4 
//----------------------------------------------------------------------------------------------------------------
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////