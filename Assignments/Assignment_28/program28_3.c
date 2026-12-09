/*
3. Accept N numbers from user and display all such
   elements which are even and divisible by 5.

Input:
N : 6
Elements : 85 66 3 80 93 88

Output : 80
*/

#include<stdio.h>
#include<stdlib.h>

void Diaplay(int Arr[];int iLength)
{
    int iCnt = 0;

    for(iCnt = 0 ; iCnt < iLength ; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0 && Arr[iCnt] % 5 == 0)
        {
            printf(Arr[iCnt]);
        }
    }
}

int main()
{
    int * p = NULL;
    int iCnt = 0;
    int iSize = 0;

    printf("Enter number of elements : \n");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate the memory");
        return -1;
    }

    printf("Enter elements : \n");
    for(iCnt = 0; iCnt < iSize ; iCnt++)
    {
        printf("Enter the element %d \n",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    Diaplay(p , iSize);

    free(p);

    return 0;
    

    
}