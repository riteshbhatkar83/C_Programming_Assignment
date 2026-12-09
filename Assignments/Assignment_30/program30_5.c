/*
5. Accept N numbers from user and return product
   of all odd elements.

Input:
N : 6
Elements : 15 66 3 70 10 88

Output : 45

Input:
N : 6
Elements : 44 66 72 70 10 88

Output : 0
*/

#include<stdio.h>
#include<stdlib.h>

int DisplayRange(int Arr[], int iLength)
{
    int iCnt = 0;
    int OddProduct = 1;
    int iCount = 0;

    for(iCnt = 0; iCnt < iLength ; iCnt++)
    {
        if(Arr[iCnt] % 2 != 0)
        {
            iCount++;
            OddProduct = OddProduct * Arr[iCnt];
        }
    }

    if(iCount == 0)
    {
        return 0;
    }

    
    return OddProduct;
}

int main()
{
    int * p = NULL;

    int iSize = 0;
    int iCnt  = 0;
    int iRet  = 0;

    printf("Enter the Numbers of Elements :\n");
    scanf("%d",&iSize);

    
    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable To allocate the memory");
        return -1;
    }

    printf("Enter %d Elements ->\n",iSize);

    for(iCnt = 0 ; iCnt < iSize ; iCnt++)
    {
        printf("Enter %d element : \n",iCnt + 1);
        scanf("%d",&p[iCnt]);
    }

    iRet = DisplayRange(p , iSize);

    printf("Result is : %d\n", iRet);

    free(p);

    return EXIT_SUCCESS;
}

