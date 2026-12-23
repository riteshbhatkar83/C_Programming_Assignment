/*
4. Write a program which return largest element
   from singly linear linked list.

Function Prototype:
int Maximum(PNODE Head);

Input linked list:
|110|->|230|->|320|->|240|

Output : 320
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

int Largest(PNODE first)
{
    if(first == NULL)
    {
        return -1;
    }
    
    int iLarge = first->data;

    while(first != NULL)
    {
        if(first->data > iLarge)
        {
           iLarge = first->data; 
        }
        
        first = first->next;
    }
    return iLarge;

}

int main()
{
    PNODE head = NULL;

    int iRet = 0;
    int element = 0;

    InsertFirst(&head, 240);
    InsertFirst(&head, 320);
    InsertFirst(&head, 230);
    InsertFirst(&head, 110);
    printf("Input linked list:\n");
    Display(head);

    iRet = Largest(head);

    printf("Largest is : %d",iRet);




    
    return EXIT_SUCCESS;
}