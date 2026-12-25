///////////////////////////////////////////////////////
// Function name : AdditionEven
// Description   : which display Addition of even elements in singly linked list
// Input         : Address of first node 
// Output        : 42
// Author        : Puja Anil Davghat
// Date          : 25/12/2026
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



int AdditionEven(PNODE Head)
{
    int iSum = 0;

    if(Head == NULL)
    {
        return -1;
    }

    while(Head != NULL)
    {
        if(Head -> data % 2 == 0)
        {
            iSum = iSum + Head -> data;
        }
        Head = Head -> next;
    }

    return iSum;
    

}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First,89);
    InsertFirst(&First,22);
    InsertFirst(&First,41);
    InsertFirst(&First,17);
    InsertFirst(&First,20);
    InsertFirst(&First,11);

    iRet = AdditionEven(First);
    printf("Addition of even elements is : %d\n",iRet);

    return EXIT_SUCCESS;
}