//Accept N number from user and accept one another number as No, check whether No is present or not
#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0
typedef int BOOL;

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Check
//  Description  : Accept N number from user and accept one another number as No, check whether No is present or not
//  Input        : Integer
//  Output       : String
//  Date         : 05/12/2026
//  Author       : Vishal Shriram Bhusare
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

BOOL Check(int Arr[], int iLength, int No)
{
    int iCnt = 0;
    BOOL bFlag = FALSE;

    for(iCnt = 0; iCnt  < iLength; iCnt++)
    {
        if(Arr[iCnt] == No)
        {
            bFlag = TRUE;
            break;
        }
    }
    return bFlag;;
}

int main()
{
    int iSize = 0, iCnt = 0, iValue = 0;
    BOOL bRet = 0;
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

    bRet = Check(p, iSize, iValue);

    if(bRet)
    {
        printf("Number is present\n");
    }
    else
    {
        printf("Number is not present\n");
    }
    
    free(p);

    return EXIT_SUCCESS;
}