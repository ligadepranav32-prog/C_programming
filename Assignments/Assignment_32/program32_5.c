/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name:Display                                                                                                                                            //
// Descrition:program of recursive program which display below pattern.                                                                                            //    
//    /*                                                                                                                                                           //
//     output:- a  b  c  d  e  f                                                                                                                                   //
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
    static char iCnt='a';

    if(iCnt<='f')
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
