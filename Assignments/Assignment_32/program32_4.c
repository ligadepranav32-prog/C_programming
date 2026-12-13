/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name:DigitsSum                                                                                                                                          //
// Descrition:program of recursive program which display below pattern.                                                                                            //    
//    /*                                                                                                                                                           //
//     output:- A  B  C  D  E  F                                                                                                                                   //
//    */                                                                                                                                                           //
// Input:character                                                                                                                                                 //
// Output:character                                                                                                                                                //
// Author:Pranav shankar ligade                                                                                                                                    //
// Date:05/12/2026                                                                                                                                                 //
//                                                                                                                                                                 //
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static char iCnt='A';

    if(iCnt<='F')
    {
        printf("%c\t",iCnt);
        iCnt++;
        Display();
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}