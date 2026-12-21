/*
2. Write a recursive program which display below pattern.

Input : 5

Output : 1  2  3  4  5
*/


#include<stdio.h>
#include<stdlib.h>

void display(int iNo)
{
    static int iCnt = 0;

    if(iCnt <= iNo)
    {
        printf("%d\t",iCnt);
        iCnt++;
        display(iNo);
    }

}

int main()
{
    int iValue = 0;

    printf("Enter number :\n");
    scanf("%d",&iValue);

    display(iValue);

    return EXIT_SUCCESS;
}
