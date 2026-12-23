/*
5. Write a program which return smallest element
   from singly linear linked list.

Function Prototype:
int Minimum(PNODE Head);

Input linked list:
|110|->|230|->|20|->|240|->|640|

Output : 20
*/


#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node * next;
};

typedef struct node NODE;
typedef struct node * PNODE;
typedef struct node ** PPNODE;

void InsertFirst(PPNODE first ,int iNo)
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

int smallest(PNODE first)
{
    if(first == NULL)
    {
        return -1;
    }

    int ismall = first->data;

    while(first != NULL)
    {
        if(first->data < ismall)
        {
           ismall = first->data; 
        }
        
        first = first->next;
    }
    return ismall;

}

int main()
{
    PNODE head = NULL;

    int iRet = 0;
    

    InsertFirst(&head, 640);
    InsertFirst(&head, 240);
    InsertFirst(&head, 20);
    InsertFirst(&head, 230);
    InsertFirst(&head, 110);
    printf("Input linked list:\n");
    Display(head);

    iRet = smallest(head);

    printf("smallest is : %d",iRet);




    
    return EXIT_SUCCESS;
}