/*
4. Write a recursive program which accept number
   from user and return smallest digit.

Input : 87983

Output : 3
*/
#include<stdio.h>
#include<stdlib.h>

int SmallestDigit(int iNo)
{
    static int iDigit = 0;
    static int iSmall = 9;

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        if(iDigit < iSmall)
        {
            iSmall = iDigit;
        }
        iNo = iNo / 10;
        SmallestDigit(iNo);
    }

    return iSmall;
} 

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter the Number: \n");
    scanf("%d", &iValue);

    iRet = SmallestDigit(iValue);

    printf("Result is %d", iRet);

    return EXIT_SUCCESS;
}