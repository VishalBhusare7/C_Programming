#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Min
//  Description  : Write a recursive program which accept number from user and return smallest digit
//  Input        : Integer
//  Output       : Integer
//  Date         : 15/12/2026
//  Author       : Vishal Shriram Bhusare
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int Min(int iNo)
{
    static int iMin = -1;
    
    if(iNo < 0)
    {
        iNo = -iNo;
    }

    if(iMin == -1)
    {
        iMin = iNo % 10;
    }

    if(iNo != 0)
    {
        if(iNo % 10 < iMin)
        {
            iMin = iNo % 10;
        }
        iNo = iNo / 10;
        Min(iNo);
    }

    return iMin;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter Number : \n");
    scanf("%d",&iValue);
    iRet = Min(iValue);

    printf("Smallest Digit is : %d", iRet);

    return EXIT_SUCCESS;
}