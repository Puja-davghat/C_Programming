
///////////////////////////////////////////////////////
//     Funtion name :   Strlen
//     Description  :   Display the Count of number of Character in String
//     intput       : Enter the String :      PujaDavghat
//     output       :   11
//     Author       :   Puja Anil Davghat
//     Date         :   15/12/2026
// 
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>


int Strlen(char *Str)
{
  static int iCnt = 0;
 

    if(*Str != '\0')
    {

       Str++;
       iCnt++;
        
        Strlen(Str );
    }
    return iCnt;
    
}

int main()
{

    int iRet= 0;
    char Arr[20];
 

    printf("Enter the String :\n");
    scanf("%s",&Arr);
    
  iRet =  Strlen(Arr);

  printf("%d",iRet);
    return EXIT_SUCCESS;

}