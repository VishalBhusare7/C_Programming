#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Display
//  Description  : Write a recursive program which accept number from user and display below pattern
//  Input        : Integer
//  Output       : Integer, Special Symbol
//  Date         : 12/12/2026
//  Author       : Vishal Shriram Bhusare
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void Display(int iNo)
{
    /*
    static int iCnt = -1;

    if(iCnt == -1)
    {
        iCnt = iNo;
    }

    if(iCnt >= 1)
    {
        printf("%d\t*\t",iCnt);
        iCnt--;
        Display(iNo);
    }
    */

    if(iNo >= 1)
    {
        printf("%d\t*\t",iNo);
        iNo--;
        Display(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter Number : \n");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}