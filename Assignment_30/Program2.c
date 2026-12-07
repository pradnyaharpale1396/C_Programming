#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   Frequency
//  Input           :   Integer Array, Integer
//  Output          :   Integer
//  Description     :   Counts and returns difference between the frequency of even numbers
//                      and odd numbers from the array.
//  Date            :   07/12/2026
//  Author          :   Pradnya Anil Harpale
//
////////////////////////////////////////////////////////////////////////////////////////////////////


int Frequency (int Arr[], int iLength)
{
    int iCnt = 0, iCountEven = 0, iCountOdd = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if ((Arr[iCnt] % 2) == 0)
        {
            iCountEven++;
        }
        else
        {
            iCountOdd++;
        }
    }

    return (iCountEven - iCountOdd);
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

    iRet = Frequency(p, iSize);

    printf("%d\n", iRet);

    free(p);

    return EXIT_SUCCESS;
}


/////////////////////////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested Test Cases
//-------------------------------------------------------------------------------------------
//      Input                                                   Output                      
//-------------------------------------------------------------------------------------------
//      N : 7
//      Elements : 85   66   3   80   93   88   90              1   (4 - 3)

//      N : 5
//      Elements : 11   21   51   100   110   111               -2  (2 - 4)

//      N = 6
//      Elements : 12   68   79   12   51   10                  2   (4 - 2)

//-------------------------------------------------------------------------------------------
/////////////////////////////////////////////////////////////////////////////////////////////////////