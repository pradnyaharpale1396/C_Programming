// WAP which accepts string from user and display only digits from that string

/*
    Input  :    marve89llous121
    Output :    89121
*/

#include<stdio.h>
#include<stdlib.h>


//////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   DisplayDigit
//  Input           :   string of array
//  Output          :   Integer
//  Description     :   Accepts string from user and return digits in it
//  Date            :   20/11/2026
//  Author          :   Pradnya Anil Harpale
//
//////////////////////////////////////////////////////////////////////////////////////////////


void DisplayDigit (char *str)
{
    printf("Digits in entered string is : ");
    while ( *str != '\0')
    {   
        if( (*str >= '0') && ( *str <='9'))
        {                  
            printf("%c", *str);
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

    DisplayDigit(arr);

    return 0;
}


//////////////////////////////////////////////////////////////////////////////////////////////
//      Test the program
//      Tested test cases
//-------------------------------------------------------------------------------------------
//          Input                      Output
//-------------------------------------------------------------------------------------------
//     marve89llous121                 89121
//     demo1234                        1234
//     demo 
//-------------------------------------------------------------------------------------------
//
//////////////////////////////////////////////////////////////////////////////////////////////