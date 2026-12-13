/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name:Display                                                                                                                                            //
// Descrition:program of recursive program which display below pattern.                                                                                            //    
//    /*                                                                                                                                                           //
//     output:- 1  2  3  4  5                                                                                                                                      //
//    */                                                                                                                                                           //
// Input:integer,integer                                                                                                                                           //
// Output:integer                                                                                                                                                  //
// Author:Pranav shankar ligade                                                                                                                                    //
// Date:05/12/2026                                                                                                                                                 //
//                                                                                                                                                                 //
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCnt=0;

    if(iCnt<=5)
    {
        printf("%d\t",iCnt);
        iCnt++;
        Display();
    }
}

int main()
{
    Display(5);

    return EXIT_SUCCESS;
}