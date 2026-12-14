/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name: Min                                                                                                                                               //
// Descrition:program of recursive program which accept number from user and return the smallest digit.                                                            //    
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

int Min(int iNo)
{
    static int iMin=-1;
    int iDigit=0;
    
    if(iNo!=0)
    {
        iDigit=iNo%10;
        if(iMin==-1||iMin>iDigit)
        {
            iMin=iDigit;
        }
        iNo=iNo/10;
        Min(iNo);
    }

    return iMin;
}

int main()
{
    int iValue=0,iRet=0;

    printf("enter number:\n");
    scanf("%d",&iValue);

    iRet=Min(iValue);
    printf("smallest digits is:%d\n",iRet);

    return EXIT_SUCCESS;
}