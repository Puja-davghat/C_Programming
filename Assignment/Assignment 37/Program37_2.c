///////////////////////////////////////////////////////
// Function name : DisplayPrime
// Description   : which display all prime elements in singly linked list
// Input         : Address of first node 
// Output        : 11      17      41      89
// Author        : Puja Anil Davghat
// Date          : 25/12/2026
//
///////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}NODE,*PNODE,**PPNODE;

void InsertFirst(PPNODE Head, int iNo)
{
    PNODE newn = NULL;

    newn =(PNODE)malloc(sizeof(NODE));

    newn -> data = iNo;
    newn -> next = NULL;

    if(*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn -> next = *Head;
        *Head = newn;
    }
}


void DisplayPrime(PNODE Head)
{
    int i = 0;
    int iCount = 0;

    while(Head != NULL)
    {
        iCount = 0;

        for(i = 1; i <= Head -> data; i++)
        {
            if(Head -> data % i == 0)
            {
                iCount++;
            }
        }

        if(iCount == 2)
        {
            printf("%d\t",Head -> data);
        }

        Head = Head -> next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First,89);
    InsertFirst(&First,22);
    InsertFirst(&First,41);
    InsertFirst(&First,17);
    InsertFirst(&First,20);
    InsertFirst(&First,11);

    DisplayPrime(First);

    return EXIT_SUCCESS;
}