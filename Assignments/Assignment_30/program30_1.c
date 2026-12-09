/*
1. Accept N numbers from user and accept one another
   number as NO, check whether NO is present or not.

Input:
N : 6
NO : 66
Elements : 85 66 3 66 93 88

Output : TRUE

Input:
N : 6
NO : 12
Elements : 85 11 3 15 11 111

Output : FALSE
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL CheckNo(int Arr[] ,int iLength, int iNo)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength ; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            return TRUE;
        }
    }

    return FALSE;
}

int main()
{
    int * p = NULL;
    int iSize = 0;
    int iCnt  = 0;
    int iNo = 0;
    BOOL bRet = FALSE;

    printf("Enter the Numbers of Elements :\n");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d Elements ->\n",iSize);

    for(iCnt = 0 ; iCnt < iSize ; iCnt++)
    {
        printf("Enter %d element : \n",iCnt + 1);
        scanf("%d",&p[iCnt]);
    }

    printf("Enter a number who want to find : \n");
    scanf("%d",&iNo);

    bRet = CheckNo(p ,iSize, iNo);

    if(bRet == TRUE)
    {
        printf("%d is present",iNo);
    }
    else 
    {
        printf("%d is not present",iNo);
    }


    free(p);

    return EXIT_SUCCESS;
}