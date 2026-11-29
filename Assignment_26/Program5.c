#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   Display
//  Input           :   Character
//  Output          :   None
//  Description     :   Accepts a character and displays its ASCII value in Decimal, Octal and
//                      Hexadecimal formats.
//  Date            :   20/11/2026
//  Author          :   Pradnya Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


void Display (char ch)
{
    printf("Decimal      :%d\n", ch);
    printf("Octal        :%#o\n", ch);
    printf("Hexadecimal  :%#X\n", ch);
}


/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Entry point of the application
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


int main()
{
    char cValue = '\0';

    printf("Enter the Character : ");
    scanf("%c", &cValue);

    Display(cValue);

    return EXIT_SUCCESS;
}


/////////////////////////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested Test Cases
//------------------------------------------------------------
//      Input       Output                      
//------------------------------------------------------------
/*      P           Decimal      :80
                    Octal        :0120
                    Hexadecimal  :0X50

        r           Decimal      :114
                    Octal        :0162
                    Hexadecimal  :0X72

        13          Decimal      :49
                    Octal        :061
                    Hexadecimal  :0X31

        &           Decimal      :38
                    Octal        :046
                    Hexadecimal  :0X26
*/
//------------------------------------------------------------
/////////////////////////////////////////////////////////////////////////////////////////////////////