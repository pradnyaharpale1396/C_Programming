// WAP which accepts string from user and convert it into upper case

/*
    Input  :    Marvellous Multi OS
    Output :    
*/

#include<stdio.h>
#include<stdlib.h>


//////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   struprx
//  Input           :   string of array
//  Output          :   string of array
//  Description     :   Accepts string from user and covert to uppercase
//  Date            :   20/11/2026
//  Author          :   Pradnya Anil Harpale
//
//////////////////////////////////////////////////////////////////////////////////////////////


void struprx (char *str)
{
    while ( *str != '\0')
    {
        if( (*str >= 'a') && ( *str <='z'))
        {
            *str = *str - 32;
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

    struprx(arr);

    printf("Modified string is : %s ", arr);

    return 0;
}


//////////////////////////////////////////////////////////////////////////////////////////////
//      Test the program
//      Tested test cases
//-------------------------------------------------------------------------------------------
//      Input                           Output
//-------------------------------------------------------------------------------------------
//      Marvellous Multi OS             MARVELLOUS MULTI OS
//      I have joined LB Batch          I HAVE JOINED IB BATCH 
//-------------------------------------------------------------------------------------------
//
//////////////////////////////////////////////////////////////////////////////////////////////