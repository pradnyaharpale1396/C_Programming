#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   Digits
//  Input           :   Integer Array, Integer
//  Output          :   Integer
//  Description     :   Accept N numbers from user and display all such numbers which contains 3 digits in it
//  Date            :   07/12/2026
//  Author          :   Pradnya Anil Harpale
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////


int Digits (int Arr[], int iLength)
{
    int iCnt = 0, iCount =  0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
       if((Arr[iCnt] >= 100 && Arr[iCnt] <= 999) ||
           (Arr[iCnt] <= -100 && Arr[iCnt] >= -999))
        {
            printf("%d\t", Arr[iCnt]);
        }
    }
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

    iRet = Digits(p, iSize);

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
//      Elements : 8225   665   3   76   953   858             665     953     858

//      N : 4
//      Elements : 12   199   33   244                         199     244

//-------------------------------------------------------------------------------------------
/////////////////////////////////////////////////////////////////////////////////////////////////////