#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: DigitsSum
//  Description  : Accept N number from user and display summation of digits of each number
//  Input        : Integer
//  Output       : Integer
//  Date         : 07/12/2026
//  Author       : Vishal Shriram Bhusare
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void DigitsSum(int Arr[], int iLength)
{
    int iCnt = 0, iResult = 0, iSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iResult = Arr[iCnt];

        while(iResult != 0)
        {
            iSum = iSum + (iResult % 10);       // Extract the last digit and add it to the sum
            iResult = iResult / 10;             // Remove the last digit from the number
        }

        printf("%d\t", iSum);
        iSum = 0;  // Reset the sum for the next element
    }
}

int main()
{
    int iSize = 0, iCnt = 0;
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

    DigitsSum(p, iSize);
    
    free(p);

    return EXIT_SUCCESS;
}