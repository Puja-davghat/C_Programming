///////////////////////////////////////////////////////
//     Funtion name :   Display
//     Description  :   recursion print pattern
//     intput       :   6
//     output       :   A   B   C   D   E   F
//     Author       :   Puja Anil Davghat
//     Date         :   14/12/2026
// 
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>


int Display(int iNo)
{
   static char iCnt = 'A';

    if(iNo >= 1)
    {
        printf("%c\t", iCnt);

        iCnt++;

        Display(iNo-1);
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