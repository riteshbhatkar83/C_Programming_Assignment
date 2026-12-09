/*
2. Accept N numbers from user and accept one another
   number as NO, return index of first occurrence of
   that NO.

Input:
N : 6
NO : 66
Elements : 85 66 3 66 93 88

Output : 1

Input:
N : 6
NO : 12
Elements : 85 11 3 15 11 111

Output : -1
*/


#include<stdio.h>
#include<stdlib.h>

int FirstOcc(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength ; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            return iCnt;
        }
    }

    return -1;
}

int main()
{
    int * p = NULL;
    int iSize = 0;
    int iCnt = 0;
    int iNo = 0;
    int iRet = 0;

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

    iRet = FirstOcc(p , iSize , iNo);

    printf("The First occurrence of %d at index %d",iNo, iRet);

    free(p);



    return EXIT_SUCCESS;
}
