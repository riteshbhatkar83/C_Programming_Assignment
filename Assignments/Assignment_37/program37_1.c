/*
1. Write a program which displays all elements
   which are perfect from singly linear linked list.

Function Prototype:
int DisplayPerfect(PNODE Head);

Input linked list:
|11|->|28|->|17|->|41|->|6|->|89|

Output : 6  28
////////////////////////////////////////////////////////
A perfect number is a positive number whose sum of factors (excluding the number itself) is equal to the original number.

Factors of 28: 1, 2, 4, 7, 14, 28
1 + 2 + 4 + 7 + 14 = 28
Therefore, 28 is a perfect number.

Factors of 6: 1, 2, 3, 6
Exclude 6 itself.
1 + 2 + 3 = 6
Therefore, 6 is a perfect number.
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

    void perfectNum(PNODE first)
    {
        int factSum = 0;
        while(first != NULL)
        {
            factSum = 0; 

            for(int i = 1 ; i < first->data ;i++)
            {
                if(first->data % i == 0)
                {
                    factSum = factSum + i;
                }
            }
            

            if((first->data > 0) && (factSum == first->data))
            {
                printf("%d ",factSum) ;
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
    perfectNum(head);
    




    return EXIT_SUCCESS;
}