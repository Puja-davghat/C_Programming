///////////////////////////////////////////////////////
//     Funtion name :   Display
//     Description  :   recursion print pattern
//     intput       :   5
//     output       :   1   2   3   4   5
//     Author       :   Puja Anil Davghat
//     Date         :   14/12/2026
// 
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>


int Display(int iNo)
{
    static int iCnt = 1;

    if(iCnt <= iNo)
    {
        printf("%d\t",iCnt);

        iCnt++;

        Display(iNo);
    }

}



int main()
{
    int iValue = 0;

    printf("Enter the Number :\n");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}