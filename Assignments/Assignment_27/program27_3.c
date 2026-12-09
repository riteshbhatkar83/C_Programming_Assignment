// 3. Write a program which accepts string from user and return
// difference between frequency of small characters and
// frequency of capital characters.
//
// Input  : MarvellouS
// Output : 6 (8 - 2)


#include<stdio.h>
#include<stdlib.h>

int Diff(char *str)
{
    int iCnt = 0,iCnt2 = 0;

    while(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            iCnt++;
        }
        else if(*str >= 'A' && *str <= 'Z')
        {
            iCnt2++;
        }
        *str++;
    }
    return iCnt - iCnt2;
}

int main()
{
    char ch[20];
    int iRet = 0;

    printf("Enter string :\n");
    scanf("%[^\n]s",&ch);

    iRet = Diff(ch);

   printf("Difference : %d\n",iRet);

    return 0;
}