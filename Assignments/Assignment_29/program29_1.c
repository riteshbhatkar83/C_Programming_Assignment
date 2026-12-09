/*
1. Accept N numbers from user and return frequency
   of even numbers.

Input:
N : 6
Elements : 85 66 3 80 93 88

Output : 3
*/

#include<stdio.h>
#include<stdlib.h>

int CountEven(int Arr[] ,int  iLength)  //OR-> int CountEven(int *Arr, int iLength)
        //    *(Arr + 0)
{
    int iCnt = 0;
    int Count = 0;

    for(iCnt = 0 ; iCnt < iLength ; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
            Count++;
        }
    }

    return Count;

}

int main()
{
    int * p = NULL;

    int iCnt = 0;
    int iSize = 0;
    int iRet = 0;

    printf("Enter the numbers of element : \n");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize * (sizeof(int)));

    printf("Enter the %d Elements->\n ",iSize);

    for(iCnt = 0; iCnt < iSize ; iCnt++)
    {
        printf("Enter %d element :",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    iRet = CountEven(p ,iSize);

    printf("frequency of even numbers is %d",iRet);

    free(p);

    return EXIT_SUCCESS;
}