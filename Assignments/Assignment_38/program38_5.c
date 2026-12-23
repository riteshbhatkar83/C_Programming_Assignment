/*
5. Write a program which display largest digits
   of all element from singly linear linked list.

Function Prototype:
void DisplayLarge(PNODE Head);

Input linked list:
|11|->|250|->|532|->|419|

Output : 1  5  5  9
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

void DisplayLarge(PNODE first)
{
    int iDigit = 0;
    int iLarge  = 0;

    while(first != NULL)
    {
        iDigit = 0;
        iLarge  = first->data % 10;

        while(first->data != 0)
        {
        iDigit = first->data % 10;
        if(iDigit > iLarge)
        {
            iLarge = iDigit;
        }
        first->data = first->data / 10;
        }
        
        printf("%d ",iLarge);
       
        first = first->next;
    }
}


int main()
{   
    PNODE head = NULL;

    InsertFirst(&head, 415);
    InsertFirst(&head, 532);
    InsertFirst(&head, 419);
    InsertFirst(&head, 11);
    printf("Input linked list:\n");
    Display(head);

    DisplayLarge(head);

    return EXIT_SUCCESS;
}