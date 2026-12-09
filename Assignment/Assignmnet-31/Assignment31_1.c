
///////////////////////////////////////////////////
// Function name : Maximum
// Description   : Return largest element
// Input         : Integer array, Integer
// Output        : Integer
// Author        : Puja Anil Davghat
// Date          : 09/12/2026
///////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

int Maximum(int Arr[], int iLength)
{
    int iCnt = 0, iMax = Arr[0];

    for(iCnt = 1; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }
    }

    return iMax;
}

int main()
{
    int iSize = 0, iCnt = 0, iRet = 0;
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

    iRet = Maximum(p, iSize);

    printf("Largest Number is %d", iRet);

    free(p);

    return 0;
}