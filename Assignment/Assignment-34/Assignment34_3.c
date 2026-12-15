
///////////////////////////////////////////////////////
//     Funtion name :   Sum
//     Description  :   recursion retrun the summation of digit
//     intput       :   879
//     output       :   24
//     Author       :   Puja Anil Davghat
//     Date         :   15/12/2026
// 
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>


int Sum(int iNo)
{
  static int iSum = 0;
  static int iDigit = 0 ;

    if(iNo  != 0)
    {

       iDigit = iNo % 10;
       iSum = iSum + iDigit;
       iNo = iNo / 10;
        
        Sum(iNo );
    }
    return iSum;
    
}

int main()
{

    int iValue = 0, iRet= 0;
 

    printf("Enter the Number :\n");
    scanf("%d",&iValue);
    
  iRet =  Sum(iValue);

  printf("%d",iRet);
    return EXIT_SUCCESS;

}