#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   Minimum
//  Input           :   Integer Array, Integer
//  Output          :   Integer
//  Description     :   Accept N numbers from user and return the smallest number
//  Date            :   07/12/2026
//  Author          :   Pradnya Anil Harpale
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////


int Minimum (int Arr[], int iLength)
{
    int iCnt = 0, iMin = Arr[0];

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
       if((Arr[iCnt]) < iMin)
        {
            iMin = Arr[iCnt];
        }
    }
    return iMin;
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
        return -1;
    }

    printf("Enter %d element : \n", iSize);
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d : ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    iRet = Minimum(p, iSize);
    
    printf("Smallest Number is : %d\n", iRet);

    free(p);

    return EXIT_SUCCESS;
}


/////////////////////////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested Test Cases
//-------------------------------------------------------------------------------------------
//      Input                                                       Output                      
//-------------------------------------------------------------------------------------------
//      N : 6
//      Elements : 85   66   3   66   93   88                   Smallest Number is : 3

//      N : 4
//      Elements : 20   17   2   17                             Smallest Number is : 2


//-------------------------------------------------------------------------------------------
/////////////////////////////////////////////////////////////////////////////////////////////////////