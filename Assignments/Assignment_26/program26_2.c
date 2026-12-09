// 2. Accept character from user. If character is small,
// display its corresponding capital character.
//
// If character is capital, display its corresponding
// small character.
//
// In other cases, display it as it is.
//
// Input  : Q
// Output : q
//
// Input  : m
// Output : M
//
// Input  : 4
// Output : 4
//
// Input  : %
// Output : %

#include<stdio.h>
#include<stdlib.h>

void Display(char ch)
{
    if(ch >= 'A' && ch <= 'Z')
    {
        ch = ch + 32;
        printf("%c",ch);
    }
    else if(ch >= 'a' && ch <= 'z')
    {
        ch = ch - 32;
        printf("%c",ch);
    }
    else if(ch >= '0' && ch <= '9')
    {
        printf("%c",ch);
    }
    else
    {
        printf("%c",ch);
    }
}

int main()
{
    char ch = '\0';

    printf("Enter the Character : \n");
    scanf("%c",&ch);

    Display(ch);
    return 0;
}