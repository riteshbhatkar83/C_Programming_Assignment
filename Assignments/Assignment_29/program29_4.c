/*
4. Accept N numbers from user and return frequency
   of 11 from it.

Input:
N : 6
Elements : 85 66 3 15 93 88

Output : 0

Input:
N : 6
Elements : 85 11 3 15 11 111

Output : 2
*/

#include<stdio.h>
#include<stdlib.h>

int frequency(int * Arr , int iLength , int iNum)
{
    int iCnt = 0;
    int iCount = 0;

    for(iCnt = 0 ; iCnt < iLength ; iCnt++)
    {
        if(Arr[iCnt] == iNum)
        {
            iCount++;
        }
    }

    return iCount;
}

int main()
{
    int * p = NULL;

    int iCnt  = 0 ;
    int iSize  = 0;
    int iRet = 0;
    int iNum = 11;

    printf("Enter the number of Elements : \n");
    scanf("%d", &iSize);

    printf("Enter %d elements :\n",iSize);

    p = (int *)malloc(iSize * sizeof(int));

    for(iCnt = 0 ; iCnt < iSize ; iCnt++)
    {
        printf("Enter %d element : ",iCnt + 1);
        scanf("%d",&p[iCnt]);
    }

    iRet = frequency(p , iSize , iNum);

    printf("frequency of %d is %d",iNum,iRet);

    free(p);

    
    return EXIT_SUCCESS;
}