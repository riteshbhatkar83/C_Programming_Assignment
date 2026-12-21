/*
1. Write a recursive program which display below pattern.

Input : 5

Output : *  *  *  *  *
*/

#include<stdio.h>
#include<stdlib.h>

void display(int iNo)
{
    static int iCnt = 1;

    if(iCnt <= iNo)
    {
        printf("*\t");
        iCnt++;
        display(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter the Number of star :\n");
    scanf("%d",&iValue);

    display(iValue);

    return 0;
}