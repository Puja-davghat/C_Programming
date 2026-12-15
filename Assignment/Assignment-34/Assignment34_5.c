
///////////////////////////////////////////////////////
//     Funtion name :   Mult
//     Description  :   Display the Production of Digits.
//     intput       : Enter the Number :     345
//     output       :   60
//     Author       :   Puja Anil Davghat
//     Date         :   15/12/2026
// 
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>



#include<stdio.h>
#include<stdlib.h>


int Mult(int iNo)
{
  static int iMul = 1;
  static int iDigit = 1 ;

    if(iNo  != 0)
    {

      iDigit = iNo % 10;
       iMul = iMul  * iDigit;
       iNo = iNo / 10;
        
        Mult(iNo );
    }
    return iMul;
    
}

int main()
{

    int iValue = 0, iRet= 0;
 

    printf("Enter the Number :\n");
    scanf("%d",&iValue);
    
  iRet =  Mult(iValue);

  printf("%d",iRet);
    return EXIT_SUCCESS;

}