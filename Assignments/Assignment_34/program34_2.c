#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Sum
//  Description  : Write a recursive program which accept number from user and return summation of its digits
//  Input        : Integer
//  Output       : Integer
//  Date         : 13/12/2026
//  Author       : Vishal Shriram Bhusare
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int Sum(int iNo)
{
    static int iResult = 0;

    if(iNo != 0)
    {
        iResult = iResult + (iNo % 10);
        iNo = iNo / 10;
        Sum(iNo);
    }
    return iResult;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter Number : \n");
    scanf("%d",&iValue);

    iRet = Sum(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}