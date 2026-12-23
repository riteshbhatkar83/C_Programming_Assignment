/*
1. Write a program which search first occurrence of
   particular element from singly linear linked list.
   Function should return position at which element
   is found.

Function Prototype:
int SearchFirstOcc(PNODE Head, int no);

Input linked list:
|10|->|20|->|30|->|40|->|50|->|30|->|70|

Input element : 30

Output : 3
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

int SearchFirstOcc(PNODE first , int ele)
{
    int iCount = 1;

    while(first != NULL)
    {
        if(first->data == ele)
        {
            return iCount;
        }
        first = first->next;
        iCount++;
    }
    return -1;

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

    printf("Enter element : \n");
    scanf("%d",&element);

    iRet = SearchFirstOcc(head , element);

    printf("first occurrence at : %d",iRet);




    
    return EXIT_SUCCESS;
}