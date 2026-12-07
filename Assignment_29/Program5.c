#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   Frequency
//  Input           :   Integer Array, Integer
//  Output          :   Integer
//  Description     :   Accepts integer array and returns the frequency of a given number in the array.
//  Date            :   29/11/2026
//  Author          :   Pradnya Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////////


int Frequency (int Arr[], int iLength, int iNo)
{
    int iCnt = 0, iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if (Arr[iCnt] == iNo)
        {
            iCount++;
        }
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
    int iSize = 0, iCnt = 0, iValue = 0, iRet = 0; 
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

    printf("Enter the element you want to search :");
    scanf("%d", &iValue);

    iRet = Frequency(p, iSize, iValue);

    printf("Frequency of %d : %d", iValue, iRet);

    free(p);

    return EXIT_SUCCESS;
}


/////////////////////////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested Test Cases
//-------------------------------------------------------------------------------------------
//      Input                                                 Output                      
//-------------------------------------------------------------------------------------------
//      N : 6
//      No : 66
//      Elements : 85   66   3   66   93   88                 Frequency of 66 : 2

//      N : 6
//      No : 15
//      Elements : 85   11   3   15   11   111                Frequency of 66 : 1

//      N = 4
//      No : 80
//      Elements : 10   20   30   40                          Frequency of 66 : 0

//-------------------------------------------------------------------------------------------
/////////////////////////////////////////////////////////////////////////////////////////////////////