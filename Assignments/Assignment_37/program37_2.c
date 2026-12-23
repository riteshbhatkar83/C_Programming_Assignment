/*
2. Write a program which displays all elements
   which are prime from singly linear linked list.

Function Prototype:
int DisplayPrime(PNODE Head);

Input linked list:
|11|->|20|->|17|->|41|->|22|->|89|

Output : 11  17  41  89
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

void primeNum(PNODE first)
    {
        int iCount = 0;
        while(first != NULL)
        {
            iCount = 0;
            
            for(int i = 1 ; i <= first->data ;i++)
            {
                if(first->data % i == 0)
                {
                    iCount++;
                }
            }
            

            if(iCount == 2)
            {
                printf("%d ",first->data) ;
            }

            first = first->next;
        }

        
        
    }
int main()
{   

    PNODE head = NULL;

    InsertFirst(&head, 89);
    InsertFirst(&head, 6);
    InsertFirst(&head, 41);
    InsertFirst(&head, 17);
    InsertFirst(&head, 28);
    InsertFirst(&head, 11);
    Display(head);
    primeNum(head);
    




    return EXIT_SUCCESS;
}