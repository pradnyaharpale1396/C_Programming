#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   CountEven
//  Input           :   Integer Array, Integer
//  Output          :   Integer
//  Description     :   Counts and returns the frequency of even numbers from the array
//  Date            :   29/11/2026
//  Author          :   Pradnya Anil Harpale
//
////////////////////////////////////////////////////////////////////////////////////////////////////


int CountEven (int Arr[], int iLength)
{
    int iCnt = 0, iCountEven = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if ((Arr[iCnt] % 2) == 0)
        {
            iCountEven++;
        }
    }

    return iCountEven;
}


/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Entry point of the application
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


int main()
{
    int iSize = 0, iCnt = 0, iRet = 0; 
    int *p = NULL;

    printf("Enter number of elements : ");
    scanf("%d", &iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate the memory");
        return EXIT_FAILURE;
    }

    printf("Enter %d element : \n", iSize);
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d : ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    iRet = CountEven(p, iSize);

    printf("Frequency of even numbers : %d\n", iRet);

    free(p);

    return EXIT_SUCCESS;
}


/////////////////////////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested Test Cases
//-------------------------------------------------------------------------------------------
//      Input                                           Output                      
//-------------------------------------------------------------------------------------------
//      N : 6
//      Elements : 85   66   3   80   93   88           Frequency of even numbers : 3

//      N : 5
//      Elements : 11   21   51   100   101             Frequency of even numbers : 1  

//-------------------------------------------------------------------------------------------
/////////////////////////////////////////////////////////////////////////////////////////////////////