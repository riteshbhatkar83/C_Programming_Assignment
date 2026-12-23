/*
3. Write a program which display product of all
   digits of all element from singly linear
   linked list. (Don't consider 0)

Function Prototype:
void DisplayProduct(PNODE Head);

Input linked list:
|11|->|20|->|32|->|41|

Output : 1  2  6  4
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

void DisplayProduct(PNODE first)
{
    int iDigit = 0;
    int iProd  = 0;

    while(first != NULL)
    {
        iDigit = 0;
        iProd  = 1;

        while(first->data != 0)
        {
        iDigit = first->data % 10;
        iProd  = iProd * iDigit;
        first->data = first->data / 10;
        }
        
        printf("%d ",iProd);
       
        first = first->next;
    }
}


int main()
{   
    PNODE head = NULL;

    InsertFirst(&head, 41);
    InsertFirst(&head, 32);
    InsertFirst(&head, 20);
    InsertFirst(&head, 11);
    printf("Input linked list:\n");
    Display(head);

    DisplayProduct(head);

    return EXIT_SUCCESS;
}