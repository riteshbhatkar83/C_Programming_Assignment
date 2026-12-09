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


void RevString(char * str)
{
    char *start = str;
char *end = str;
char temp = '\0';

    while(*end != '\0')
    {
        end++;
    }
    end--;
    
    while(start < end)
    {
        temp = *start;
        *start = *end;
        *end = temp;

        start++;
end--;
    }
}

int main()
{
    char arr[100];

    printf("Enter the String : \n");
    scanf("%[^\n]s",arr);

    RevString(arr);

    printf("%s",arr);

    return 0;
}