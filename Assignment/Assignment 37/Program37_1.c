///////////////////////////////////////////////////////
// Function name : DisplayPerfect
// Description   : which display all perfect elements in singly linked list
// Input         : Address of first node 
// Output        : Perfect elements : 28    6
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
}NODE , *PNODE, **PPNODE;

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = iNo;
    newn -> next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn -> next = *first;
        *first = newn;
    }
}



void DisplayPerfect(PNODE first)
{
    printf("Perfect elements :");

    while(first != NULL)
    {
        int iCnt = 0, iSum = 0;

        for(iCnt = 1; iCnt <= (first -> data) / 2; iCnt++)
        {
            if((first -> data) % iCnt == 0)
            {
                iSum = iSum + iCnt;
            }
        }

        if(iSum == first -> data)
        {
            printf("%d\t",first -> data);
        }
        first = first -> next;
    }
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head,89);
    InsertFirst(&head,6);
    InsertFirst(&head,41);
    InsertFirst(&head,17);
    InsertFirst(&head,28);
    InsertFirst(&head,11);

    DisplayPerfect(head);

    return EXIT_SUCCESS;
}