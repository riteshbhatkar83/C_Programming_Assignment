/*
3. Write a recursive program which accept string
   from user and count number of characters.

Input : Hello

Output : 5
*/

#include<stdio.h>
#include<stdlib.h>

int Strlen(char * str)
{

    // int iCount = 0;
    // int i = 0;

    // while(str[i] != '\0')
    // {
    //     iCount++;
    //     i++;
    // }

    // return iCount;


    static int iCount = 0;
    static int i = 0;

    if(str[i] != '\0')
    {
        iCount++;
        i++;
        Strlen(str);
    }

    return iCount;
    
}
int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter string : \n");
    scanf("%s",arr);

    iRet = Strlen(arr);

    printf("%d",iRet);


    return EXIT_SUCCESS;
}