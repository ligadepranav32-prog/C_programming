/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name:Mul                                                                                                                                                //
// Descrition:program of recursive program which accept number from user and return product of digits.                                                             //    
//    /*                                                                                                                                                           //
//     Input:- 523                                                                                                                                                 //
//     output:-  30                                                                                                                                                //
//    */                                                                                                                                                           //
// Input:integer,integer                                                                                                                                           //
// Output:integer                                                                                                                                                  //
// Author:Pranav shankar ligade                                                                                                                                    //
// Date:14/12/2026                                                                                                                                                 //
//                                                                                                                                                                 //
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

int Mul(int iNo)
{
    static int iPro=1;
    

    if(iNo!=0)   
    {   
        iPro=iPro*(iNo%10);    
        iNo=iNo/10;           
        Mul(iNo);
    }
    
    return iPro;
}
int main()
{
    int iValue=0,iRet=0;

    printf("enter number:");
    scanf("%d",&iValue);

    iRet=Mul(iValue);
    printf("Summation of the digits is:%d\n",iRet);

    return EXIT_SUCCESS;
}