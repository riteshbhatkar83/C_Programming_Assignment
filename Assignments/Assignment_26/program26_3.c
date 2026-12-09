// 3. Accept character from user.
//
// If it is capital, display all characters from the
// input character till Z.
//
// If input character is small, print all characters
// in reverse order till a.
//
// In other cases, return directly.
//
// Input  : Q
// Output : Q R S T U V W X Y Z
//
// Input  : m
// Output : m l k j i h g f e d c b a
//
// Input  : 8
// Output : No output

#include<stdio.h>
#include<stdlib.h>

void Display(char ch)
{
    char F = '\0';

    if(ch >= 'A' && ch <= 'Z')
    {
        for(F = ch; F <= 'Z';F++ )
        {
            printf("%c  ",F);
        }
    }
    else if(ch >= 'a' && ch <= 'z')
    {
        for(F = ch; F >= 'a';F-- )
        {
            printf("%c  ",F);
        }
    }
    else
    {
        printf("%c  ",ch);
    }
}

int main()
{
    char ch = '\0';
    
    printf("Enter character :");
    scanf("%c",&ch);

    Display(ch);

    return 0;
}