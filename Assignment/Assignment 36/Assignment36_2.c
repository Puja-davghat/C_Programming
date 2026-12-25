///////////////////////////////////////////////////////
// Function name : SearchLastOcc
// Description   : SearchLastOcc element in singly linked list
// Input         : 10 -> 20 -> 30 -> 40 -> 50 -> 60 ->  30 -> 70 -> NULL
// Input         : 30
// Output        : 7
// Author        : Puja Anil Davghat
// Date          : 25/12/2026//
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

void Display(PNODE first)
{
    printf("Element of linklist :");

    while(first != NULL)
    {
        printf("| %d | -> ",first -> data);
        first = first -> next;
    }

    printf("NULL\n");
}

int SearchLastOcc(PNODE first,int iNo)
{
    int iPos = 1;
    int iLast = -1;

    while(first != NULL)
    {
        if(first -> data == iNo)
        {
            iLast = iPos;
        }
        
        iPos++;
        first = first -> next;
    }

    return iLast;
}

int main()
{
    PNODE head = NULL;
    int iRet = 0, iValue = 0;

    InsertFirst(&head,70);
    InsertFirst(&head,30);
    InsertFirst(&head,60);
    InsertFirst(&head,50);
    InsertFirst(&head,40);
    InsertFirst(&head,30);
    InsertFirst(&head,20);
    InsertFirst(&head,10);

    Display(head);

    printf("enter search element :");
    scanf("%d",&iValue);

    iRet = SearchLastOcc(head,iValue);

    if(iRet == -1)
    {
        printf("Number not fount ");
    }
    else
    {
        printf("Last occurance number is : %d\n",iRet);
    }


    return EXIT_SUCCESS;

}