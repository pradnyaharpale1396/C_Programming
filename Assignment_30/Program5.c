#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   Frequency
//  Input           :   Integer Array, Integer
//  Output          :   Integer
//  Description     :   Accept N numbers from user, accept one another number as No and return frequency of NO from it.
//  Date            :   07/12/2026
//  Author          :   Pradnya Anil Harpale
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////


int Frequency (int Arr[], int iLength, int iNo)
{
    int iCnt = 0, iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
       if((Arr[iCnt]) == iNo)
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
    int iSize = 0, iCnt = 0, iRet = 0, iValue= 0; 
    int *p = NULL;

    printf("Enter number of elements : ");
    scanf("%d", &iSize);

    printf("Enter the number : ");
    scanf("%d", &iValue);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate the memory");
        return -1;
    }

    printf("Enter %d element : \n", iSize);
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d : ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    iRet = Frequency(p, iSize, iValue);
    
    printf("Frequency of %d is : %d\n", iValue, iRet);

    free(p);

    return EXIT_SUCCESS;
}


/////////////////////////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested Test Cases
//-------------------------------------------------------------------------------------------
//      Input                                                   Output                      
//-------------------------------------------------------------------------------------------
//      N : 6
//      NO : 66
//      Elements : 85   66   3   66   93   88                  Frequency of 66 is : 2

//      N : 6
//      NO : 12
//      Elements : 85   11   3   15   11   111                 Frequency of 12 is : 0

//      N : 3
//      NO : 12
//      Elements : 11   11   11   12                           Frequency of 12 is : 1

//      N : 5
//      NO : 13
//      Elements : 13   13   12   13    111                    Frequency of 13 is : 3

//-------------------------------------------------------------------------------------------
/////////////////////////////////////////////////////////////////////////////////////////////////////