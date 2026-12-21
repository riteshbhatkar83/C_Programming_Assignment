/*
5. Write a recursive program which accept number
   from user and return its product of digits.

Input : 523

Output : 30
*/

#include<stdio.h>
#include<stdlib.h>

int Product(int iNo)
{
    // int iProd = 1;
    // int iDigit = 0;

    // while(iNo != 0)
    // {
    //     iDigit = iNo % 10;
    //     iProd = iProd * iDigit;
    //     iNo = iNo / 10;
    // }

    // return iProd;

    static int iProd = 1;
    static int iDigit = 0;

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iProd = iProd * iDigit;

        Product(iNo / 10);
    }

    return iProd;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter the Number: \n");
    scanf("%d",&iValue);

    iRet = Product(iValue);

    printf("Result is %d ",iRet);

    return EXIT_SUCCESS;
}