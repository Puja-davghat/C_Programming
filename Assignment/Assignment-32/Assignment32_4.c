///////////////////////////////////////////////////////
//     Funtion name :   Display
//     Description  :   recursion print pattern
//     output       :  A    B   C   D   E   F
//     Author       :   Puja Anil Davghat
//     Date         :   14/12/2026
// 
////////////////////////////////////////////////////////////
#include<stdio.h>

void Display()
{

    static int iCnt = 'A';

    if(iCnt <= 'F')
    {
        printf("%c\t",iCnt);
        iCnt++;
        
        Display();
    }
}

int main()
{
   Display();

    return 0;
}