/*
4. Write a recursive program which display below pattern.

Input : F

Output : A  B  C  D  E  F
*/


#include<stdio.h>
#include<stdlib.h>

void display(int iNo)
{

    if(iNo > 0)
    {
        display(iNo -1);

        printf("%c\t",'A' + iNo-1);
    }

    
}

int main()
{
    int iValue = 0;

    printf("Enter the Number: \n");
    scanf("%d",&iValue);

    display(iValue);

    return EXIT_SUCCESS;
}