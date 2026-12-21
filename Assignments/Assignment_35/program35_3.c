/*
3. Write a recursive program which accept string
   from user and count number of small characters.

Input : HElloWOrlD

Output : 5
*/

#include<stdio.h>
#include<stdlib.h>

int SmallAlpha(char * str)
{
    // int iCount = 0;

    // while(*str != '\0')
    // {
    //     if(*str > 'a' && *str < 'z')
    //     {
    //         iCount++;
    //     }
    //     str++;
    // }

    // return iCount;

    static int iCount = 0;

    if(*str != '\0')
    {
        if(*str > 'a' && *str < 'z')
        {
            iCount++;
        }
        str++;
        SmallAlpha(str);
    }

    return iCount;
    

    
} 

int main()
{
    char ch[100] = {'\0'};
    int iRet = 0;

    printf("Enter the string: \n");
    scanf("%[^'\n']c", ch);

    iRet =SmallAlpha(ch);

    printf("Result is %d", iRet);

    return EXIT_SUCCESS;
}