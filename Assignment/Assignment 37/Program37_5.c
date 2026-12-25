
///////////////////////////////////////////////////////
// Function name : SumDigit
// Description   : which display Addition of digit of elements in singly linked list
// Input         : Address of first node 
// Output        : 2       2       8       5       4       17 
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


void SumDigit(PNODE Head)
{
    int iSum = 0;
    int iNo = 0;
    int iDigit = 0;

    while(Head != NULL)
    {
        iNo = Head -> data;
        iSum = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iSum =  iSum + iDigit;
            iNo = iNo / 10;
        }

        printf("%d\t",iSum);

        Head = Head -> next;
    }
    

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

    SumDigit(First);

    return EXIT_SUCCESS;
}