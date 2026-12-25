///////////////////////////////////////////////////////
// Function name : SecondMax
// Description   : which display Second Maximum elements in singly linked list
// Input         : Address of first node 
// Output        :  41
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


int SecondMax(PNODE Head)
{

    int iMax = 0, SecondMax = 0;
        PNODE temp = Head;

    if(Head == NULL)
    {
        return -1;
    }    

    iMax = Head -> data;

    while(Head != NULL)
    {
       if(Head -> data > iMax)
       {
            iMax = Head -> data;
       }

        Head = Head -> next;
    }

    SecondMax = iMax;

    while(temp != NULL)
    {
        if(temp -> data < iMax)
        {
            if(SecondMax == iMax || temp -> data > SecondMax)
            {
                SecondMax = temp -> data;
            }
        }

        temp = temp -> next;
    }

    if(SecondMax == iMax)
    {
        return -1;
    }

    return SecondMax;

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

    iRet = SecondMax(First);
    printf("Second Maximum is : %d\n",iRet);

    return EXIT_SUCCESS;
}