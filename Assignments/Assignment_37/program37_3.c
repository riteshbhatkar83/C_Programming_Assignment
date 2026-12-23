/*
3. Write a program which returns addition of all
   even element from singly linear linked list.

Function Prototype:
int AdditionEven(PNODE Head);

Input linked list:
|11|->|20|->|32|->|41|

Output : 52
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

int EvenSum(PNODE first)
    {
        int iSum = 0;

        while(first != NULL)
        {
            if(first->data % 2 == 0)
            {
                iSum = iSum + first->data;
            }

            first = first->next;
        }

        return iSum;        
        
    }
int main()
{   

    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 41);
    InsertFirst(&head, 32);
    InsertFirst(&head, 20);
    InsertFirst(&head, 11);
    Display(head);
    iRet = EvenSum(head);
    printf("%d",iRet);
    




    return EXIT_SUCCESS;
}