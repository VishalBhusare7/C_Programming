#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Reverse
//  Description  : Write a recursive program which accept number from user and return it in reverse order
//  Input        : Integer
//  Output       : Integer
//  Date         : 15/12/2026
//  Author       : Vishal Shriram Bhusare
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int Reverse(int iNo)
{
    static int iDigit = 0, iSum = 0;

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iNo = iNo / 10;
        iSum = iSum + iDigit;
        if(iNo != 0)
        {    
            iSum = iSum * 10;
        }
        Reverse(iNo);
    }
    
    return iSum;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter Number : \n");
    scanf("%d",&iValue);
    iRet = Reverse(iValue);

    printf("Smallest Digit is : %d", iRet);

    return EXIT_SUCCESS;
}