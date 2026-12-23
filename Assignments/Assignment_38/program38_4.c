/*
4. Write a program which display smallest digits
   of all element from singly linear linked list.

Function Prototype:
void DisplaySmall(PNODE Head);

Input linked list:
|11|->|250|->|532|->|415|

Output : 1  0  2  1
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

void DisplaySmall(PNODE first)
{
    int iDigit = 0;
    int ismall  = 0;

    while(first != NULL)
    {
        iDigit = 0;
        ismall  = first->data % 10;

        while(first->data != 0)
        {
        iDigit = first->data % 10;
        if(iDigit < ismall)
        {
            ismall = iDigit;
        }
        first->data = first->data / 10;
        }
        
        printf("%d ",ismall);
       
        first = first->next;
    }
}


int main()
{   
    PNODE head = NULL;

    InsertFirst(&head, 415);
    InsertFirst(&head, 532);
    InsertFirst(&head, 250);
    InsertFirst(&head, 11);
    printf("Input linked list:\n");
    Display(head);

    DisplaySmall(head);

    return EXIT_SUCCESS;
}