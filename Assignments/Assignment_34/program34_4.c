/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name:Fact                                                                                                                                         //
// Descrition:program of recursive program which accept number from user and return factorial.                                                                     //    
//    /*                                                                                                                                                           //
//     Input:- 879                                                                                                                                                 //
//     output:-  24                                                                                                                                                //
//    */                                                                                                                                                           //
// Input:integer,integer                                                                                                                                           //
// Output:integer                                                                                                                                                  //
// Author:Pranav shankar ligade                                                                                                                                    //
// Date:14/12/2026                                                                                                                                                 //
//                                                                                                                                                                 //
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

int Fact(int iNo)
{
    static int iCnt=1,iFact=1;

    if(iCnt<=iNo)
    {
        iFact=iFact*iCnt;
        iCnt++;
        Fact(iNo);
    }

    return iFact;
}
int main()
{
    int iValue=0,iRet=0;

    printf("Enter the number:");
    scanf("%d",&iValue);

    iRet=Fact(iValue);
    printf("factorial is:%d\n",iRet);

    return EXIT_SUCCESS;
}