/*
1. Write a program which reverse each element
   of singly linked list.

Function Prototype:
void Reverse(PNODE Head);

Input linked list:
|11|->|28|->|17|->|41|->|6|->|89|

Output:
|11|->|82|->|71|->|14|->|6|->|98|
*/

#include<stdio.h>
#include<stdlib.h>

typedef struct node 
{
    int data;
    struct node * next;
}NODE ,* PNODE ,** PPNODE;

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
    newn->data = iNo;
    newn->next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn->next = *first;
        *first = newn;
    }
}

void Display(PNODE first)
{
    while(first != NULL)
    {
        printf("[%d]->",first->data);
        first = first->next;
    }

    printf("NULL\n");
}

void Reverse(PNODE first)
{
    int iDigit = 0;
    int iRev   = 0;
    int iCount = 0;
    while(first != NULL)
    {
        iDigit = 0;
        iRev   = 0;

        while(first->data != 0)
        {
        iDigit = first->data % 10;
        iRev   = (iRev * 10) + iDigit;
        first->data = first->data / 10;
        }
        printf("%d ",iRev);
        first = first->next;
    }
}


int main()
{   
    PNODE head = NULL;

    InsertFirst(&head, 89);
    InsertFirst(&head, 6);
    InsertFirst(&head, 41);
    InsertFirst(&head, 17);
    InsertFirst(&head, 28);
    InsertFirst(&head, 11);
    printf("Input linked list:\n");
    Display(head);

    Reverse(head);

    return EXIT_SUCCESS;
}