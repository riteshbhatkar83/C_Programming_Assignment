/*
5. Accept N numbers from user and display
   summation of digits of each number.

Input:
N : 6
Elements : 8225 665 3 76 953 858

Output : 17 17 3 13 17 21
*/

#include<stdio.h>
#include<stdlib.h>

void displaySummantion(int Arr[], int iLength)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {   
        int iDigit = 0;
        int iSum = 0;
        while(Arr[iCnt] != 0)
        {
            iDigit = Arr[iCnt] % 10;
            iSum = iSum + iDigit;
            Arr[iCnt] = Arr[iCnt] /10;
        }

        printf("%d ",iSum);
    }

    

}

int main()
{
    int iSize = 0;
    int iRet = 0;
    int iCnt = 0;

    int *p = NULL;

    printf("Enter number of elements : \n");
    scanf("%d", &iSize);

    if(iSize <= 0)
    {
        printf("Invalid size");
        return -1;
    }

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements : \n", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element : %d\n", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    displaySummantion(p, iSize);


    free(p);

    return 0;
}