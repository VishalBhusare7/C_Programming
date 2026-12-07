#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Digits
//  Description  : Accept N number from user and display all such elements which contains 3 digits in it
//  Input        : Integer
//  Output       : Integer
//  Date         : 07/12/2026
//  Author       : Vishal Shriram Bhusare
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void Digits(int Arr[], int iLength)
{
    int iCnt = 0, iCount = 0, iResult = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iResult = Arr[iCnt];

        while(iResult != 0)
        {
            iResult = iResult / 10;
            iCount++;
        }

        if(iCount == 3)
        {
            printf("%d\t", Arr[iCnt]);
        }
        iCount = 0;  // Reset the count for the next element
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

    Digits(p, iSize);
    
    free(p);

    return EXIT_SUCCESS;
}