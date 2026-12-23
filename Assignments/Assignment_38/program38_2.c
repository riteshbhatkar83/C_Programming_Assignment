/*
2. Write a program which display all palindrome
   elements of singly linked list.

Function Prototype:
void DisplayPallindrome(PNODE Head);

Input linked list:
|11|->|28|->|17|->|414|->|6|->|89|

Output : 11  6  414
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

void Palindrome(PNODE first)
{
    int iDigit = 0;
    int iRev   = 0;
    int iCount = 0;
    int iOriginal = 0;

    while(first != NULL)
    {
        iDigit = 0;
        iRev   = 0;
        iOriginal = first->data;

        while(first->data != 0)
        {
        iDigit = first->data % 10;
        iRev   = (iRev * 10) + iDigit;
        first->data = first->data / 10;
        }
        if(iRev == iOriginal)
        {
             printf("%d ",iRev);
        }
       
        first = first->next;
    }
}


int main()
{   
    PNODE head = NULL;

    InsertFirst(&head, 89);
    InsertFirst(&head, 6);
    InsertFirst(&head, 414);
    InsertFirst(&head, 17);
    InsertFirst(&head, 28);
    InsertFirst(&head, 11);
    printf("Input linked list:\n");
    Display(head);

    Palindrome(head);

    return EXIT_SUCCESS;
}