/*
3. Accept N numbers from user check whether that
   numbers contains 11(iNum) in it or not.

Input:
N : 6
Elements : 85 66 11 80 93 88

Output : 11 is present

Input:
N : 6
Elements : 85 66 3 80 93 88

Output : 11 is absent
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;


BOOL CheckNum(int Arr[] ,  int iLength , int iNum)
{
    int iCnt = 0;

    for(iCnt = 0 ; iCnt < iLength ; iCnt++)
    {
        if(Arr[iCnt] == iNum)
        {
            return TRUE;
        }
    }

    return FALSE;
}

int main()
{
    int * p = NULL;
    int iSize  = 0;
    int iCnt   = 0;
    int iNum = 0;
    BOOL bRet = FALSE;


    printf("Enter the number of Elements :\n");
    scanf("%d",&iSize);

    printf("Enter %d Elements->\n", iSize);

    p = (int *)malloc(iSize * sizeof(int));

    for(iCnt = 0 ; iCnt < iSize ; iCnt++)
    {
        printf("Enter %d element :", iCnt + 1);
        scanf("%d",&p[iCnt]);
    }

    printf("Enter the Number want to Check :\n ");
    scanf("%d",&iNum);

    bRet = CheckNum(p , iSize , iNum);

    if(bRet == TRUE)
    {
        printf("It Contain %d",iNum);
    }
    else
    {
        printf("It did not Contain %d",iNum);
    }

    free(p);

    

    return EXIT_SUCCESS;
}