///////////////////////////////////////////////////////
// Function name : SearchFirstOcc
// Description   : SearchFirstOcc element in singly linked list
// Input         : 10 -> 20 -> 30 -> 40 -> 50 -> 60 ->  30 -> 70 -> NULL
// Input         : 30
// Output        : 3
// Author        : Puja Anil Davghat
// Date          : 25/12/2026
//
/////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node* next; 
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node**  PPNODE;

void InsertFirst(PPNODE first , int iNo)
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
    printf("Elements of linklist are :");

    while(first != NULL)
    {
        printf("| %d | -> ",first -> data);
        first = first -> next;
    }

    printf("NULL\n");
    
}

int SearchFirstOcc(PNODE first, int iNo)
{
    int iPos = 1;

    while(first != NULL)
    {
        if(first -> data == iNo)
        {
            return iPos;
        }
        
        iPos++;
        first = first -> next;
    }

    return -1;

}

int main()
{

    PNODE head = NULL;
    int iRet = 0, iValue = 0;

    InsertFirst(&head,70);
    InsertFirst(&head,30);
    InsertFirst(&head,50);
    InsertFirst(&head,40);
    InsertFirst(&head,30);
    InsertFirst(&head,20);
    InsertFirst(&head,10);

    Display(head);

    printf("Enter number to serach :");
    scanf("%d",&iValue);

    iRet = SearchFirstOcc(head,iValue);

    if(iRet == -1)
    {
        printf("Number not found\n");
    }
    else
    {
        printf("First occureance is at position : %d\n",iRet);
    }

    return EXIT_SUCCESS;
}