#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   ChkVowel
//  Input           :   String
//  Output          :   Boolean
//  Description     :   Accepts a string and checks whether it contains vowels in it or not
//  Date            :   21/11/2026
//  Author          :   Pradnya Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


bool ChkVowel (char *str)
{
    bool bFlag = false;   

    if(str == NULL)
    {
        return bFlag;
    }

    while(*str != '\0')
    {
        if(
            (*str == 'A') || (*str == 'E') || (*str == 'I') || (*str == 'O') || (*str == 'U') ||
            (*str == 'a') || (*str == 'e') || (*str == 'i') || (*str == 'o') || (*str == 'u')
        )
        {
            bFlag = true;
            break;          // early exit
        }
        
        str++;
    }

    return bFlag;
}


/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Entry point of the application
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


int main()
{
    char Arr[20];
    bool bRet = false;

    printf("Enter String : ");
    scanf("%[^'\n']s", Arr);

    bRet =  ChkVowel(Arr);

    if (bRet == true)
    {
        printf("Contains vowel");
    }
    else
    {
        printf("Does not contains vowel");
    }

    return EXIT_SUCCESS;
}


/////////////////////////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested Test Cases
//------------------------------------------------------------
//      Input               Output                      
//------------------------------------------------------------
//      marvellous          Contains vowel            
//      Demo                Contains vowel
//      ptsr                Does not contains vowel
//      ZZZZ                Does not contains vowel
//      123&bc              Does not contains vowel
//------------------------------------------------------------
/////////////////////////////////////////////////////////////////////////////////////////////////////