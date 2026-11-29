#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   CountSmall
//  Input           :   String
//  Output          :   Integer
//  Description     :   Accepts a string and counts the number of Lowercase characters.
//  Date            :   21/11/2026
//  Author          :   Pradnya Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


int CountSmall (char *str)
{
    int iCount = 0;

    if(str == NULL)
    {
        return 0;
    }

    while(*str != '\0')
    {
        if ((*str >= 'a') && (*str <= 'z'))
        {
            iCount++;
        }
        str++;
    }

    return iCount;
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

    iRet = CountSmall(Arr);

    printf("%d", iRet);

    return EXIT_SUCCESS;
}


/////////////////////////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested Test Cases
//------------------------------------------------------------
//      Input                       Output                      
//------------------------------------------------------------
//      Marvellous                  9
//      Logic Building              11
//      HELLO world                 5
//      chatGPT                     4
//      AUTOMATION                  0
//------------------------------------------------------------
/////////////////////////////////////////////////////////////////////////////////////////////////////