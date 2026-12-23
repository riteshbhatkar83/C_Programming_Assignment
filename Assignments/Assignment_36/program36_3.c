/*
3. Write a program which returns addition of all
   element from singly linear linked list.

Function Prototype:
int Addition(PNODE Head);

Input linked list:
|10|->|20|->|30|->|40|

Output : 100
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

int Addition(PNODE first)
{
    if(first == NULL)
    {
        return -1;
    }

    int iSum = 0;

    while(first != NULL)
    {
        iSum = iSum +( first->data);
        first = first->next;
    }
    return iSum;

}

int main()
{
    PNODE head = NULL;

    int iRet = 0;
    int element = 0;

    InsertFirst(&head , 70);
    InsertFirst(&head , 30);
    InsertFirst(&head , 50);
    InsertFirst(&head , 40);
    InsertFirst(&head , 30);
    InsertFirst(&head , 20);
    InsertFirst(&head , 10);
    printf("Input linked list:\n");
    Display(head);

    iRet = Addition(head);

    printf("Addition is : %d",iRet);




    
    return EXIT_SUCCESS;
}