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

///////////////////////////////////////////////////////
// Function name :  DisplaySmall   
// Description   find the Smallest element in a singly linked list
// Input         : Address of first node 
// Output        : 1       0       1       1       2       8
// Author        : Puja Anil Davghat
// Date          : 25/12/2026
//
///////////////////////////////////////////////////////

void DisplaySmall(PNODE Head)
{
    int iNo = 0;
    int iDigit = 0;
    int iMin = 0;

    while(Head != NULL)
    {
        iNo = Head -> data;
        iMin = 9;

        if(iNo < 0)
        {
            iNo = -iNo;
        }

        if(iNo == 0)
        {
            iMin = 0;
        }

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit < iMin)
            {
                iMin = iDigit;
            }

            iNo = iNo / 10;
        }

        printf("%d\t",iMin);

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

    DisplaySmall(First);

    return EXIT_SUCCESS;
}