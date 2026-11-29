// WAP which accepts string from user and count number of white spaces
/*
    Input  :    MarvellousS
    Output :    0

    Input  :    MarvellousS Infosystems
    Output :    1
*/

#include<stdio.h>
#include<stdlib.h>


//////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   CountWhite
//  Input           :   string of array
//  Output          :   Integer
//  Description     :   Accepts string from user and count number of white spaces
//  Date            :   20/11/2026
//  Author          :   Pradnya Anil Harpale
//
//////////////////////////////////////////////////////////////////////////////////////////////


int CountWhite (char *str)
{
    int iCount = 0;
    while ( *str != '\0')
    {   
        if( (*str == ' '))
        {                  
            iCount++;            
        }
        str++;
    }
    return iCount;     
}


//////////////////////////////////////////////////////////////////////////////////////////////
//
//  Entry point of the application
//
//////////////////////////////////////////////////////////////////////////////////////////////


int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter string : ");
    scanf("%[^'\n']s", arr);        //not new entered

    iRet = CountWhite(arr);

    printf("%d", iRet);

    return 0;
}


//////////////////////////////////////////////////////////////////////////////////////////////
//      Test the program
//      Tested test cases
//-------------------------------------------------------------------------------------------
//          Input                          Output
//-------------------------------------------------------------------------------------------
//     MarvellouS                           0
//     MarvellousS Infosystems              2
//     demo 
//-------------------------------------------------------------------------------------------
//
//////////////////////////////////////////////////////////////////////////////////////////////