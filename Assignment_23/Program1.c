// WAP which accepts string from user and convert it into lower case

/*
    Input  :    Marvellous Multi OS
    Output :    marvellos multi os
*/

#include<stdio.h>
#include<stdlib.h>


//////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   strlwrx 
//  Input           :   string of array
//  Output          :   string of array
//  Description     :   Accepts string from user and covert to lowercase
//  Date            :   20/11/2026
//  Author          :   Pradnya Anil Harpale
//
//////////////////////////////////////////////////////////////////////////////////////////////


void strlwrx (char *str)
{
    while ( *str != '\0')
    {
        if( (*str >= 'A') && ( *str <='Z'))
        {
            *str = *str + 32;
        }
        str++;
    }
}


//////////////////////////////////////////////////////////////////////////////////////////////
//
//  Entry point of the application
//
//////////////////////////////////////////////////////////////////////////////////////////////


int main()
{
    char arr[20];

    printf("Enter string : ");
    scanf("%[^'\n']s", arr);        //not new entered

    strlwrx(arr);

    printf("Modified string is : %s ", arr);

    return 0;
}


//////////////////////////////////////////////////////////////////////////////////////////////
//      Test the program
//      Tested test cases
//-------------------------------------------------------------------------------------------
//      Input                           Output
//-------------------------------------------------------------------------------------------
//      Marvellous Multi OS             marvellous multi os 
//      I have joined LB Batch          i have joined lb batch 
//-------------------------------------------------------------------------------------------
//
//////////////////////////////////////////////////////////////////////////////////////////////