/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name:Display                                                                                                                                            //
// Descrition:program of recursive program which display below pattern.                                                                                            //    
//    /*                                                                                                                                                           //
//     Input:- 5                                                                                                                                                   //
//     output:- *  *  *  *  *                                                                                                                                      //
//    */                                                                                                                                                           //
// Input:integer,integer                                                                                                                                           //
// Output:integer                                                                                                                                                  //
// Author:Pranav shankar ligade                                                                                                                                    //
// Date:13/12/2026                                                                                                                                                 //
//                                                                                                                                                                 //
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static int iCnt=0;

    if(iCnt<=iNo)
    {
        printf("*\t",iCnt);
        iCnt++;
        Display(iNo);        //call the same funtion again
    }
}

int main()
{
    int iValue=0;

    printf("enter number:");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}