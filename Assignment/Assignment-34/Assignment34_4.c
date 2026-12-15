
///////////////////////////////////////////////////////
//     Funtion name :   Fact
//     Description  :   recursion retrun the sfactorial of Number
//     intput       :   7
//     output       :   5040
//     Author       :   Puja Anil Davghat
//     Date         :   15/12/2026
// 
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>


int Fact(int iNo)
{
  static int iFact = 1;
  static int iCnt = 1 ;

    if(iCnt  <= iNo)
    {

     iFact = iFact * iCnt;
     iCnt++;
        
        Fact(iNo );
    }
    return iFact;
    
}

int main()
{

    int iValue = 0, iRet= 0;
 

    printf("Enter the Number :\n");
    scanf("%d",&iValue);
    
  iRet =  Fact(iValue);

  printf("%d",iRet);
    return EXIT_SUCCESS;

}