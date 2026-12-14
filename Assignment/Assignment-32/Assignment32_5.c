///////////////////////////////////////////////////////
//     Funtion name :   Display
//     Description  :   recursion print pattern
//     output       :   a   b   c   d   e   f   
//     Author       :   Puja Anil Davghat
//     Date         :   14/12/2026
// 
////////////////////////////////////////////////////////////
#include<stdio.h>

void Display()
{
    static int iCnt = 'a';

    if(iCnt <= 'f')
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