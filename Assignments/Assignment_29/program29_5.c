/*
5. Accept N numbers from user and accept one another
   number as NO, return frequency of NO from it.

Input:
N : 6
NO : 66
Elements : 85 66 3 66 93 88

Output : 2

Input:
N : 6
NO : 12
Elements : 85 11 3 15 11 111

Output : 0
*/


#include<stdio.h>
#include<stdlib.h>

int CheckFreq(int Arr[] , int iLength , int iNum)
{
    int iCnt = 0, iCount = 0;

    for(iCnt = 0 ; iCnt < iLength ; iCnt ++)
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
    int iSize = 0;
    int iCnt = 0;
    int iNo = 0;
    int iRet = 0;


    printf("Enter the Number of Element : \n");
    scanf("%d",&iSize);

    printf("Enter %d Elements -> \n",iSize);

    p = (int *)malloc(iSize * sizeof(int));

    for(iCnt = 0 ; iCnt < iSize ; iCnt++)
    {
        printf("Enter %d element : ", iCnt + 1);
        scanf("%d",&p[iCnt]);

    }

    printf("Enter the Number whose Freq want to find : ");
    scanf("%d",&iNo);

    iRet = CheckFreq(p , iSize , iNo);

    printf("Frequency of Number %d is %d",iNo, iRet);

    free(p);



    return 0;
}