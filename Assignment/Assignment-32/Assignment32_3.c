///////////////////////////////////////////////////////
//     Funtion name :   Display
//     Description  :   recursion print pattern
//     output       :   1   2   3   4   5   
//     Author       :   Puja Anil Davghat
//     Date         :   14/12/2026
// 
////////////////////////////////////////////////////////////
#include<stdio.h>

void Display()
{

    static int iCnt = 1;

    if(iCnt <= 5)
    {
        printf("%d\t",iCnt);
        iCnt++;
        
        Display();
    }
}

int main()
{
   Display();

    return 0;
}