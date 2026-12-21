/*
1. Write a recursive program which accept string
   from user and count white spaces.

Input : HE llo WOr lD

Output : 3
*/

#include<stdio.h>
#include<stdlib.h>

int WhiteSpace(char * str)
{
    // int iCount  = 0;
    
    // while(*str != '\0')
    // {
    //     if(*str == ' ')
    //     {
    //        iCount++; 
    //     }
    //     str++;
    // }

    // return iCount;

    static int iCount  = 0;
    
    if(*str != '\0')
    {
        if(*str == ' ')
        {
           iCount++; 
        }
        str++;
        WhiteSpace(str);
    }

    return iCount;
}

int main()
{
    int iRet = 0;
    char ch[20] = {'\0'};;

    printf("Enter string : \n");
    scanf("%[^'\n']c", ch);

    iRet = WhiteSpace(ch);

    printf("Number of WhiteSpace is  %d",iRet);

    return EXIT_SUCCESS;
}