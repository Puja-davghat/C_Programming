///////////////////////////////////////////////////////
//     Funtion name :   Reverse
//     Description  :   return the reverse Numer using recursion.
//     intput       :   9876
//     output       :   Reverse Number is : 6789
//     Author       :   Puja Anil Davghat
//     Date         :   15/12/2026
// 
////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

int Reverse(int iNo)
{
  static int iReverse = 0;
  static int iDigit = 0 ;
   

    if(iNo < 0)
        {
            iNo= -iNo;
        }
    
    if(iNo  != 0)
    {
        iDigit = iNo % 10;

        iReverse = (iReverse*10) +iDigit;

        iNo = iNo / 10;
        Reverse(iNo );

    }

    
    return iReverse;
   
}

int main()
{

    int iValue = 0, iRet= 0;
 

    printf("Enter the Number :\n");
    scanf("%d",&iValue);
    
  iRet =  Reverse(iValue);

  printf("Reverse Number is : %d",iRet);

    return EXIT_SUCCESS;

}