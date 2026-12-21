/*
4. Write a recursive program which accept number
   from user and return its factorial.

Input : 5

Output : 120
*/


#include<stdio.h>
#include<stdlib.h>

int Fact(int iNo)
{
    // int iMul = 1;

    // while(iNo != 0)
    // {
    //     iMul = iMul * iNo;
    //     iNo--;
    // }

    // return iMul;

    static int iMul = 1;

    if(iNo != 0)
    {
        iMul = iMul * iNo;
        iNo--;

        Fact(iNo);
    }

    return iMul;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : \n");
    scanf("%d", &iValue);

    iRet = Fact(iValue);

    printf("Factorial is : %d\n", iRet);

    return EXIT_SUCCESS;
}