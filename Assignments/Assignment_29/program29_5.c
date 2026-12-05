//Accept N number from user and accept one another number as No, return frequency of No from it
#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Check
//  Description  : Accept N number from user and accept one another number as No, return frequency of No from it
//  Input        : Integer
//  Output       : String
//  Date         : 05/12/2026
//  Author       : Vishal Shriram Bhusare
//
//////////////////////////////////////////////////////////////////////////////////////

int Check(int Arr[], int iLength, int No)
{
    int iCnt = 0, iCount = 0;
    
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == No)
        {
            iCount++;
        }
    }
    return iCount;
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0, iValue = 0;
    int *p = NULL;

    printf("Enter number of elements\n");
    scanf("%d", &iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if (p == NULL)                              //Filter for memory allocation failure
    {
        printf("Unable to allocate memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter %d elements\n", iSize);

    for (iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element : %d\n", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    printf("Enter the number : \n");
    scanf("%d", &iValue);

    iRet = Check(p, iSize, iValue);

    printf("%d\n", iRet);
    
    free(p);

    return EXIT_SUCCESS;
}