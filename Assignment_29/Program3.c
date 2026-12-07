#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

/////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   Check
//  Input           :   Integer Array, Integer
//  Output          :   Boolean
//  Description     :   Accepts integer array and Checks whether number 11 is present in it or not.
//  Date            :   29/11/2026
//  Author          :   Pradnya Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////////


BOOL Check (int Arr[], int iLength)
{
    int iCnt = 0;
    BOOL bFlag = FALSE;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if (Arr[iCnt] == 11)
        {
            bFlag = TRUE;
            break;              // Early Exit
        }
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
    int iSize = 0, iCnt = 0; 
    int *p = NULL;
    BOOL bRet = FALSE;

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

    bRet = Check(p, iSize);

    if(bRet == TRUE)
    {
        printf("11 is present");
    }
    else
    {
        printf("11 is absent");
    }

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
//      Elements : 85   66   11   80   93   88                 11 is present

//      N : 5
//      Elements : 11   21   51   100   110   111              11 is present

//      N = 6
//      Elements : 12   68   79   12   51   10                 11 is absent

//-------------------------------------------------------------------------------------------
/////////////////////////////////////////////////////////////////////////////////////////////////////