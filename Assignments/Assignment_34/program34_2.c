/*
2. Write a recursive program which accept number
   from user and return summation of its digits.

Input : 879

Output : 24
*/

#include<stdio.h>
#include<stdlib.h>

int Display(int iNo)
{
    static int iDigit = 0;
    static int iSum   = 0;

    if(iNo != 0)
    {
       iDigit =  iNo % 10;
        iSum = iSum + iDigit;
        Display(iNo / 10);
    }

    return iSum;
}
int main()
{

    int iValue = 0;
    int iRet   = 0;

    printf("Enter Number: \n");
    scanf("%d",&iValue);

    iRet = Display(iValue);

    printf("Result is %d",iRet);

    return EXIT_SUCCESS;
}