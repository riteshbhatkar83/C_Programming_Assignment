// 4. Write a program which accepts a string from user
// and check whether it contains vowels in it or not.
//
// Input  : marvellous
// Output : TRUE
//
// Input  : Demo
// Output : TRUE
//
// Input  : xyz
// Output : FALSE

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkVowel(char * str)
{
    while(*str != 0)
    {
        if( (*str == 'a')||
            (*str == 'e')||
            (*str == 'i')||
            (*str == 'o')||
            (*str == 'u'))
       {
            return TRUE;
       }
       else
       {
        return FALSE;
       }

       *str++;
    }
    
}

int main()
{
    char arr[100];
    BOOL bRet = FALSE;

    printf("Enter the String : \n");
    scanf("%[^\n]s",arr);

    bRet = ChkVowel(arr);

    if(bRet == TRUE)
    {
        printf("String contains vowels\n");
    }
    else
    {
        printf("String does not contain vowels\n");
    }

    return 0;
}