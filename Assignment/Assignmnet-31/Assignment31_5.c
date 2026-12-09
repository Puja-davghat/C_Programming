
///////////////////////////////////////////////////
// Function name : DigitsSum
// Description   : Display sum of digits of each element
// Input         : Integer array, Integer
// Output        : Display elements
// Author        : Puja Anil Davghat
// Date          : 09/12/2026
///////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

void DigitsSum(int Arr[], int iLength)
{
    int iCnt = 0, iNo = 0, iDigit = 0, iSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iNo = Arr[iCnt];
        iSum = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            if(iDigit < 0)
            {
                iDigit = -iDigit;
            }
            iSum += iDigit;
            iNo /= 10;
        }
        printf("%d ", iSum);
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

    DigitsSum(p, iSize);

    free(p);

    return 0;
}