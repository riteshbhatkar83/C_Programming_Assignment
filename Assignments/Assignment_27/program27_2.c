// 2. Write a program which accepts a string from user
// and count number of small characters.
//
// Input  : Marvellous
// Output : 9

#include<stdio.h>
#include<stdlib.h>

int CountSmall(char *str)
{
    int iCnt = 0;

    while(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            iCnt++;
        }
        *str++;
    }
    return iCnt;
}

int main()
{
    char ch[20];
    int iRet = 0;

    printf("Enter string :\n");
    scanf("%[^\n]s",&ch);

    iRet = CountSmall(ch);

   printf("Number of small characters: %d\n",iRet);

    return 0;
}