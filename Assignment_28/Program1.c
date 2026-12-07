#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   Difference
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Accepts N numbers from user and return difference between summation of even elements and summation of odd elements
//  Date            :   28/11/2026
//  Author          :   Pradnya Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


int Difference (int Arr[], int iLength)
{
   int iCnt = 0, EvenSum = 0, OddSum = 0;

   for(iCnt = 0; iCnt < iLength; iCnt++)
   {
        if((Arr[iCnt] % 2) == 0)
        {
            EvenSum = EvenSum + Arr[iCnt];
        }
        else if((Arr[iCnt] % 2) == 1)
        {
            OddSum = OddSum + Arr[iCnt];
        }
   }
   return (EvenSum - OddSum);
}


/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Entry point of the application
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements : \n");
    scanf("%d", &iSize);

    p = (int *) malloc(iSize * sizeof(int));

    if( p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements: \n", iSize);
    for( iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &p[iCnt]);
    }

    iRet = Difference(p, iSize);

    printf("Result is : %d\n", iRet);

    free(p);

    return EXIT_SUCCESS;
}


/////////////////////////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested Test Cases
//------------------------------------------------------------
//      Input             Elements          Output                      
//------------------------------------------------------------
/*
     6                      66                  53 (234 - 181)
                            3
                            80
                            93
                            88

    8                       10                  360 (360 - 0)
                            20
                            30
                            40
                            50
                            60
                            70
                            80

    5                       33                  -83(66 -149)
                            44
                            22
                            79
                            37

*/
//------------------------------------------------------------
/////////////////////////////////////////////////////////////////////////////////////////////////////