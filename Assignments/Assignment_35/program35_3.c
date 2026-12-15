#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Small
//  Description  : Write a recursive program which accept string from user and count number of small charecters
//  Input        : String
//  Output       : Integer
//  Date         : 15/12/2026
//  Author       : Vishal Shriram Bhusare
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int Small(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            iCount++;
        }
        str++;
        Small(str);
    }
    return iCount;
}

int main()
{
    char Arr[50];
    int iRet = 0;

    printf("Enter String : \n");
    scanf(" %[^\n]",Arr);

    iRet = Small(Arr);

    printf("%d", iRet);

    return EXIT_SUCCESS;
}