///////////////////////////////////////////////////////
//     Funtion name :   Mult
//     Description  :   return the Largest digit in Number.
//     intput       :   899654
//     output       :   Largest Digit in Number is : 9
//     Author       :   Puja Anil Davghat
//     Date         :   15/12/2026
// 
////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

int Max(int iNo)
{
  static int iMax = 1;
  static int iDigit = 1 ;

    if(iNo  != 0)
    {
        iDigit = iNo % 10;

            if(iDigit > iMax)
            {
                iMax = iDigit;
            }

        iNo = iNo / 10;
        Max(iNo );

    }

    
    return  iMax;
   
}

int main()
{

    int iValue = 0, iRet= 0;
 

    printf("Enter the Number :\n");
    scanf("%d",&iValue);
    
  iRet =  Max(iValue);

  printf("Largest Digit in Number is : %d",iRet);
    return EXIT_SUCCESS;

}