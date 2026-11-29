// WAP which accepts a string from user and reverse that string in place

/*
    Input:      abcd
    Output:     dcba
    
    Input:      abba
    Output:     abba
*/

#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   StrRevX 
//  Input           :   String
//  Output          :   String
//  Description     :   Reverses the given string in place
//  Date            :   19/11/2026
//  Author          :   Pradnya Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////////


void StrRevX (char *str)
{
    int iLength = 0, iCnt = 0;
    char *iStart = str;
    char *iEnd = NULL;
    char Temp = '\0';

    while( *str != '\0')
    {
        iLength++;
        str++;
    }
    str--;

    iEnd = str;

    while (iStart < iEnd)
    {
        Temp = *iStart;
        *iStart = *iEnd;
        *iEnd = Temp;

        iStart++;
        iEnd--;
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

    printf("Enter String: ");
    scanf("%[^'\n']s", arr);

    StrRevX(arr);

    printf("Modified String is %s", arr);

    return EXIT_SUCCESS;
}


/////////////////////////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested test cases
//---------------------------------------------------------------------------------------------------
//      Input String                    Output                      
//---------------------------------------------------------------------------------------------------
//      abcd                            Modified String is dbca                         
//      Marvellous Infosystems          Modified String is smetsysofnI suollevraM
//      jayGanesh123                    Modified String is 321hsenaGyaj 
//---------------------------------------------------------------------------------------------------
//
/////////////////////////////////////////////////////////////////////////////////////////////////////