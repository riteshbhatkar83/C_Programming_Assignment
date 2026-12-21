/*
2. Write a recursive program which accept number
   from user and return largest digit.

Input : 87983

Output : 9
*/

#include<stdio.h>
#include<stdlib.h>

int Largest(int iNo)
{
    // int iDigit = 0;
    // int iLarge = 0;

    // while(iNo != 0)
    // {
    //     iDigit = iNo % 10;
    //     if(iDigit > iLarge)
    //     {
    //         iLarge = iDigit;
    //     }
    //     iNo = iNo / 10;
    // }

    // return iLarge;

    static int iDigit = 0;
    static int iLarge = 0;

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        if(iDigit > iLarge)
        {
            iLarge = iDigit;
        }
        iNo = iNo / 10;
        Largest(iNo);
    }

    return iLarge;
} 

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter the Number: \n");
    scanf("%d", &iValue);

    iRet = Largest(iValue);

    printf("Result is %d", iRet);

    return EXIT_SUCCESS;
}