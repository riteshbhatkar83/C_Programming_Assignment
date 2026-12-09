// 4. Accept character from user and check whether it is
// special symbol or not (!, @, #, $, %, ^, &, *).
//
// Input  : %
// Output : TRUE
//
// Input  : d
// Output : FALSE

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChKSpecial(char ch)
{
    if(ch >= 32  && ch <= 64)
    {
        return TRUE;
    }
    return FALSE;
}

int main()
{
    char cValue ='\0';
    BOOL bRet = FALSE;

    printf("Enter the Character : \n");
    scanf("%c",&cValue);

    bRet = ChKSpecial(cValue);
    
    if(bRet == TRUE)
    {
        printf("It is special Character");
    }
    else
    {
        printf("It is not a special Character");
    }
}