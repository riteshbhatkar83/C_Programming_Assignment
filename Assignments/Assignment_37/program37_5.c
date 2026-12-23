/*
5. Write a program which display addition of
   digits of element from singly linear linked list.

Function Prototype:
int SumDigit(PNODE Head);

Input linked list:
|110|->|230|->|20|->|240|->|640|

Output : 2  5  2  6  10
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

void InsertFirst(PPNODE first,int iNo)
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

void SumDigit(PNODE first)
    {
        int iSum = 0;
        int iDigit = 0;

        while(first != NULL)
        {
            iSum = 0;
            iDigit = 0;
            while(first->data != 0)
            {
            iDigit = first->data % 10 ;
            iSum = iDigit + iSum;
            first->data = first->data /10;
            }

            printf("%d ",iSum);

          first = first->next;
        }   
        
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
    Display(head);
    SumDigit(head);
    
    




    return EXIT_SUCCESS;
}