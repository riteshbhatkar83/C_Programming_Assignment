/*
4. Write a program which return second maximum
   element from singly linear linked list.

Function Prototype:
int SecMaximum(PNODE Head);

Input linked list:
|110|->|230|->|320|->|240|

Output : 240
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

int secondMax(PNODE first)
    {
        int iMax = 0;
        int iSecMax = 0;

        while(first != NULL)
        {
            if(first->data > iMax)
            {
                iSecMax = iMax;
                iMax = first->data;
            }
             else if((first->data > iSecMax) &&(first->data != iMax))
                {
                    iSecMax = first->data;
                }


          first = first->next;
        }

        return iSecMax ;      
        
    }
int main()
{   

    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 240);
    InsertFirst(&head, 320);
    InsertFirst(&head, 230);
    InsertFirst(&head, 110);
    Display(head);
    iRet = secondMax(head);
    printf("%d",iRet);
    




    return EXIT_SUCCESS;
}