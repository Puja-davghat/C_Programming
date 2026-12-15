///////////////////////////////////////////////////////
//     Funtion name :   Mult
//     Description  :   return the Smallest digit in Number.
//     intput       :   899654
//     output       :   Largest Digit in Number is : 9
//     Author       :   Puja Anil Davghat
//     Date         :   15/12/2026
// 
////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

int Min(int iNo)
{
  static int iMin = 9;
  static int iDigit = 0 ;
   
    if(iNo == 0)
        {
            return 0;
        }
    if(iNo < 0)
        {
            iNo= -iNo;
        }
    
    if(iNo  != 0)
    {
        iDigit = iNo % 10;

            if(iDigit < iMin)
            {
               
                iMin = iDigit;
            }

        iNo = iNo / 10;
        Min(iNo );

    }

    
    return  iMin;
   
}

int main()
{

    int iValue = 0, iRet= 0;
 

    printf("Enter the Number :\n");
    scanf("%d",&iValue);
    
  iRet =  Min(iValue);

  printf("Smallest Digit in Number is : %d",iRet);

    return EXIT_SUCCESS;

}