///////////////////////////////////////////////////////
//     Funtion name :   Mult
//     Description  :   Count the Whitw spaces.
//     intput       :   My Name is Puja.
//     output       :   White Spaces is : 3
//     Author       :   Puja Anil Davghat
//     Date         :   15/12/2026
// 
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int WhiteSpaces(char *str)
{
    static int iCnt = 0;
  

    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iCnt ++;
        }
        str++;
        WhiteSpaces(str);
    }

    return iCnt;
}


int main()
{

int  iRet = 0;
char Arr[30];

printf("Enter the String:\n");
scanf("%[^\n]s",Arr);

iRet = WhiteSpaces(Arr);

printf("White Spaces is : %d",iRet);
    return EXIT_SUCCESS;
}
