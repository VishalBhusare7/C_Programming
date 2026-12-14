#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Strlen
//  Description  : Write a recursive program which accept string from user and count number of charecter
//  Input        : String
//  Output       : Integer
//  Date         : 13/12/2026
//  Author       : Vishal Shriram Bhusare
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int Strlen(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if(((*str >= 'a') && (*str <= 'z')) || ((*str >= 'A') && (*str <= 'Z')))
        {
            iCount++;
        }
        str++;
        Strlen(str);
    }
    return iCount;
}

int main()
{
    int iRet = 0;
    char Arr[20];

    printf("Enter String : \n");
    scanf(" %[^\n]s",Arr);

    iRet = Strlen(Arr);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}