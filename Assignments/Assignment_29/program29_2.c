/*
2. Accept N numbers from user and return difference
   between frequency of even number and odd numbers.

Input:
N : 7
Elements : 85 66 3 80 93 88 90

Output : 1 (4 - 3)
*/

#include<stdio.h>
#include<stdlib.h>

int frequencyDiff(int * Arr , int iLength)
{
    int iCnt = 0 , EvenCount = 0 , OddCount = 0;

    for(iCnt  = 0 ; iCnt < iLength; iCnt ++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
            EvenCount++;
        }
        else
        {
            OddCount++;
        }
    }

    return EvenCount - OddCount;
}

int main()
{
    int * p = NULL;

    int iSize = 0;
    int iCnt = 0;
    int iRet = 0;

    printf("Enter the Number of Elements : \n");
    scanf("%d",&iSize);

    printf("Enter %d Elements -> \n",iSize);

    p = malloc(iSize * sizeof(int));

    for(iCnt = 0; iCnt < iSize ; iCnt++)
    {
        printf("Enter %d element : ",iCnt +1);
        scanf("%d",&p[iCnt]);
    }

    iRet =  frequencyDiff(p , iSize);

    printf("difference between frequency of even and odd is %d", iRet);

    free(p);

    return EXIT_SUCCESS;
}