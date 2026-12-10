#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Display
//  Description  : Write a recursive program which display below pattern
//  Input        : 
//  Output       : Integer
//  Date         : 09/12/2026
//  Author       : Vishal Shriram Bhusare
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void Display()
{
    static int iCnt = 1;

    if(iCnt <= 5)
    {
        printf("%d\t",iCnt);
        iCnt++;
        Display();
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}