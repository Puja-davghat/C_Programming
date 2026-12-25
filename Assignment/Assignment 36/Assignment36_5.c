///////////////////////////////////////////////////////
// Function name : Minimum
// Description   : Find Minimum element in singly linked list
// Input         : 10 -> 20 -> 30 -> 40 -> NULL
// Output        : 10
// Author        : Puja Anil Davghat
// Date          : 25/12/2026
//
///////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node* next; 
}NODE, *PNODE, **PPNODE;

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;

    newn =(PNODE)malloc(sizeof(NODE));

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

void Display(PNODE first)
{
    printf("Elements in linklist are :");

    while(first != NULL)
    {
        printf("| %d | -> ",first -> data);
        first = first -> next;
    }
    printf("NULL\n");
}

int Minimum(PNODE first)
{
    int iMin = 0;

    if(first == NULL)
    {
        return -1;
    }

    iMin = first -> data;

    while(first != NULL)
    {
        if(first -> data < iMin)
        {
            iMin = first -> data;
        }   

        first = first -> next;
    }

    return iMin;
}


int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,40);
    InsertFirst(&head,30);
    InsertFirst(&head,50);
    InsertFirst(&head,20);
    InsertFirst(&head,10);
    
    Display(head);

    iRet = Minimum(head);

    printf("Minimum element is : %d\n",iRet);

    return EXIT_SUCCESS;
}