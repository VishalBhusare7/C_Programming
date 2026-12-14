#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Mult
//  Description  : Write a recursive program which accept number from user and return Multmation of its digits
//  Input        : Integer
//  Output       : Integer
//  Date         : 13/12/2026
//  Author       : Vishal Shriram Bhusare
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int Mult(int iNo)
{
    static int iMult = 1;

    if(iNo != 0)
    {
        if((iNo % 10) != 0)
        {   
            iMult = iMult * (iNo % 10);
        }
        iNo = iNo / 10;
        Mult(iNo);
    }
    return iMult;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter Number : \n");
    scanf("%d",&iValue);

    iRet = Mult(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}