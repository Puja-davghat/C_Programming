
///////////////////////////////////////////////////
// Function name : Display
// Description   : Display multiples of 3 and 5
// Input         : Integer array, Integer
// Output        : Display elements
// Author        : Puja Anil Davghat
// Date          : 08/12/2026
///////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>


void Display(int Arr[], int iLength)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 3 == 0 && Arr[iCnt] % 5 == 0)
        {
            printf("%d ", Arr[iCnt]);
        }
    }
}

int main()
{
    int iSize = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements: ");
    if(scanf("%d", &iSize) != 1 || iSize <= 0)
    {
        return -1;
    }

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements\n", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element : %d\n", iCnt + 1);
        if(scanf("%d", &p[iCnt]) != 1)
        {
            free(p);
            return -1;
        }
    }

    Display(p, iSize);

    free(p);

    return 0;
}