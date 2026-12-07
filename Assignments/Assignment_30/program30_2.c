//Accept N number from user and accept one another number as No, return index of first occurance of that No
#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: FirstOcc
//  Description  : Accept N number from user and accept one another number as No, return index of first occurance of that No
//  Input        : Integer
//  Output       : String
//  Date         : 05/12/2026
//  Author       : Vishal Shriram Bhusare
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int FirstOcc(int Arr[], int iLength, int No)
{
    int iResult = -1, iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == No)
        {
            iResult = iCnt;
            break;
        }
    }
    return iResult;
}

int main()
{
    int iSize = 0, iCnt = 0, iRet = 0, iValue = 0;
    int *p = NULL;

    printf("Enter number of elements\n");
    scanf("%d", &iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if (NULL == p)                              //Filter for memory allocation failure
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

    iRet = FirstOcc(p, iSize, iValue);

    if(iRet == -1)
    {
        printf("There is no such number\n");
    }
    else
    {
        printf("First occurance of number is %d\n",iRet);
    }
    
    free(p);

    return EXIT_SUCCESS;
}