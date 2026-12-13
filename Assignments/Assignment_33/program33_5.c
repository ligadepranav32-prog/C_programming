/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name:Display                                                                                                                                            //
// Descrition:program of recursive program which display below pattern.                                                                                            //    
//    /*                                                                                                                                                           //
//     Input:- 5                                                                                                                                                   //
//     output:- A  B  C  D  E  F                                                                                                                                   //
//    */                                                                                                                                                           //
// Input:integer,Character                                                                                                                                         //
// Output:Character                                                                                                                                                //
// Author:Pranav shankar ligade                                                                                                                                    //
// Date:13/12/2026                                                                                                                                                 //
//                                                                                                                                                                 //
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static int iCnt = 1;

    if(iCnt<=iNo)
    {
        printf("%c\t",'a'+iCnt-1); //  'a' + iCnt - 1 calculates the next alphabet:(97 + 2 - 1 = 98 : B).
        iCnt++;
        Display(iNo);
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
