/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name:Sum                                                                                                                                          //
// Descrition:program of recursive program which accept number from user and return summation of its digits.                                                       //    
//    /*                                                                                                                                                           //
//     Input:- 879                                                                                                                                                 //
//     output:-  24                                                                                                                                                //
//    */                                                                                                                                                           //
// Input:integer,integer                                                                                                                                         //
// Output:integer                                                                                                                                                //
// Author:Pranav shankar ligade                                                                                                                                    //
// Date:14/12/2026                                                                                                                                                 //
//                                                                                                                                                                 //
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

int Sum(int iNo)
{
    static int iSum=0;
    int iDigit=0;

    if(iNo!=0)   //Termination condition.
    {
        iDigit=iNo % 10;      //exterct last digits 
        iSum=iSum+iDigit;     //Add digit.
        iNo=iNo/10;           //Remove last digit.
        Sum(iNo);
    }
    
    return iSum;
}
int main()
{
    int iValue=0,iRet=0;

    printf("enter number:");
    scanf("%d",&iValue);

    iRet=Sum(iValue);
    printf("Summation of the digits is:%d\n",iRet);

    return EXIT_SUCCESS;
}