#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Max
//  Description  : Write a recursive program which accept number from user and return largest digit
//  Input        : Integer
//  Output       : Integer
//  Date         : 15/12/2026
//  Author       : Vishal Shriram Bhusare
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int Max(int iNo)
{
    static int iMax = 0;

    if(iNo < 0)                             //Updater
    {
        iNo = -iNo;
    }

    if(iNo != 0)
    {
        if(iNo % 10 > iMax)
        {
            iMax = iNo % 10;
        }
        iNo = iNo / 10;
        Max(iNo);
    }

    return iMax;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter Number : \n");
    scanf("%d",&iValue);

    iRet = Max(iValue);

    printf("Largest Digit is : %d", iRet);

    return EXIT_SUCCESS;
}