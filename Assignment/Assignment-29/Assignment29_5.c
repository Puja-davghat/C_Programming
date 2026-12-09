
///////////////////////////////////////////////////
// Function name : Frequency
// Description   : Count occurrences of given number
// Input         : Integer array, Integer, Integer
// Output        : Integer
// Author        : Puja Anil Davghat
// Date          : 09/12/2026
///////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

int Frequency(int Arr[], int iLength, int iNo)
{
    int iCnt = 0, iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iCount++;
        }
    }

    return iCount;
}

int main()
{
    int iSize = 0, iCnt = 0, iRet = 0, iValue = 0;
    int *p = NULL;

    printf("Enter number of elements: ");
    if(scanf("%d", &iSize) != 1 || iSize <= 0)
    {
        return -1;
    }

    printf("Enter the number: ");
    if(scanf("%d", &iValue) != 1)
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

    iRet = Frequency(p, iSize, iValue);

    printf("Result is %d", iRet);

    free(p);

    return 0;
}