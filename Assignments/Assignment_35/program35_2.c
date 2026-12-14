/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name: Max                                                                                                                                               //
// Descrition:program of recursive program which accept number from user and return the laragest digit.                                                            //    
//    /*                                                                                                                                                           //
//     Input:- 879883                                                                                                                                              //
//     output:- 9                                                                                                                                                  //
//    */                                                                                                                                                           //
// Input:integer,integer                                                                                                                                           //
// Output:integer                                                                                                                                                  //
// Author:Pranav shankar ligade                                                                                                                                    //
// Date:14/12/2026                                                                                                                                                 //
//                                                                                                                                                                 //
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

int Max(int iNo)
{
    static int iMax=0;
    int iDigit=0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }
    
    if(iNo!=0)   
    {
        iDigit=iNo%10;    
        if(iMax<iDigit)
        {
            iMax=iDigit;
        }
        iNo=iNo/10;    
        Max(iNo); 

    }
    return iMax;
}
int main()
{
    int iValue=0,iRet=0;

    printf("enter number\n");
    scanf("%d",&iValue);

    iRet=Max(iValue);
    printf("maximum number is:%d\n",iRet);

    return EXIT_SUCCESS;

}

