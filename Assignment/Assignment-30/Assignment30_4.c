
///////////////////////////////////////////////////
// Function name : Range
// Description   : Display elements within given range
// Input         : Integer array, Integer, Integer, Integer
// Output        : Display elements
// Author        : Puja Anil Davghat
// Date          : 09/12/2026
///////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

void Range(int Arr[], int iLength, int iStart, int iEnd)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] >= iStart && Arr[iCnt] <= iEnd)
        {
            printf("%d ", Arr[iCnt]);
        }
    }
}

int main()
{
    int iSize = 0, iCnt = 0, iValue1 = 0, iValue2 = 0;
    int *p = NULL;

    printf("Enter number of elements: ");
    if(scanf("%d", &iSize) != 1 || iSize <= 0)
    {
        return -1;
    }

    printf("Enter the starting point: ");
    if(scanf("%d", &iValue1) != 1)
    {
        return -1;
    }
    printf("Enter the ending point: ");
    if(scanf("%d", &iValue2) != 1)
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

    Range(p, iSize, iValue1, iValue2);

    free(p);

    return 0;
}