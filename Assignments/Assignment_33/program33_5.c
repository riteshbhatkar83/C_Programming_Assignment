/*
5. Write a recursive program which display below pattern.

Input : 6

Output : a  b  c  d  e  f
*/


#include<stdio.h>
#include<stdlib.h>

void display(int iNo)
{
    if(iNo > 0)
    {
        display(iNo - 1);

        printf("%c\t", 'a' + iNo-1);
        
    }
}

int main()
{
    int iValue = 0;

    printf("Enter the Capital Char : \n");
    scanf("%d",&iValue);

    display(iValue);

    return EXIT_SUCCESS;
}