/*
3. Write a recursive program which display below pattern.

Input : 5

Output : 5  4  3  2  1
*/

#include<stdio.h>
#include<stdlib.h>

void display(int iNo)
{
    //can be done by -No static variable
    static int iCnt = 1;
    
    if(iNo >= iCnt)      //iNo >= 1
    {
        printf("%d ",iNo);
        iNo--;
        display(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number :\n");
    scanf("%d",&iValue);

    display(iValue);
}