#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   Difference
//  Input           :   String
//  Output          :   Integer
//  Description     :   Accepts a string and returns the difference between the
//                      frequency of capital and lowercase characters.
//  Date            :   21/11/2026
//  Author          :   Pradnya Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


int Difference (char *str)
{
    int iCountUpper = 0, iCountLower = 0;

    if(str == NULL)
    {
        return 0;
    }

    while(*str != '\0')
    {
        if ((*str >= 'a') && (*str <= 'z'))
        {
            iCountLower++;
        }
        else if ((*str >= 'A') && (*str <= 'Z'))
        {
            iCountUpper++;
        }
        
        str++;
    }

    return (iCountLower - iCountUpper);
}


/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Entry point of the application
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


int main()
{
    char Arr[20];
    int iRet = 0;

    printf("Enter String : ");
    scanf("%[^'\n']s", Arr);

    iRet =  Difference(Arr);

    printf("%d", iRet);

    return EXIT_SUCCESS;
}


/////////////////////////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested Test Cases
//------------------------------------------------------------
//      Input                       Output                      
//------------------------------------------------------------
//      MarvellouS                  6
//      LOGIC building              3
//      chatGPT                     1
//      HELLO WORLD                 10
//      PPA 55                      -3
//      #a1234Z
//      python                      6
//      PYTHON                      -6
//------------------------------------------------------------
/////////////////////////////////////////////////////////////////////////////////////////////////////