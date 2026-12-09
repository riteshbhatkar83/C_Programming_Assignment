// 3. Accept character from user and check whether it is
// digit or not (0-9).
//
// Input  : 7
// Output : TRUE
//
// Input  : d
// Output : FALSE

#include <stdio.h>
#include <stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkDigit(char ch)
{
    if(ch >= '0' && ch <= '9')
    {
        return TRUE;
    }
    else
    {
        return FALSE;
    }
    
}

int main()
{
    char ch = '\0';
    BOOL bRet = FALSE;

    printf("Enter charecter : \n");
    scanf("%c",&ch);

    bRet = ChkDigit(ch);

    if(bRet == TRUE)
    {
        printf("It is Digit\n");
    }
    else
    {
        printf("It is not a Digit\n");
    }
    return 0;
}