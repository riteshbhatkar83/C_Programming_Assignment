/*
4. Accept N numbers from user and display all such
   numbers which contains 3 digits in it.

Input:
N : 6
Elements : 8225 665 3 76 953 858

Output : 665 953 858
*/

#include<stdio.h>
#include<stdlib.h>

void display(int Arr[], int iLength)
{
    int iCnt = 0;
    int iDigit = 0;

    for(iCnt = 1; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] >= 100) && (Arr[iCnt] <= 999))
        {
            printf("%d\t", Arr[iCnt]);
        }
    }

    //OR
    // for(iCnt = 0; iCnt < iLength; iCnt++)
    // {
    //     iNo = Arr[iCnt];
    //     iCount = 0;

    //     while(iNo != 0)
    //     {
    //         iCount++;
    //         iNo = iNo / 10;
    //     }

    //     if(iCount == 3)
    //     {
    //         printf("%d\t", Arr[iCnt]);
    //     }
    // }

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

    display(p, iSize);


    free(p);

    return 0;
}