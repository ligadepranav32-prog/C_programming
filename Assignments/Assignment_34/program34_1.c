/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name:Display                                                                                                                                            //
// Descrition:program of recursive program which accept number from user and display below pattern.                                                                //    
//    /*                                                                                                                                                           //
//     Input:- 5                                                                                                                                                   //
//     output:-  5  *  4  *  3  *  2  *  1  *                                                                                                                      //
//    */                                                                                                                                                           //
// Input:integer,integer                                                                                                                                           //
// Output:integer                                                                                                                                                  //
// Author:Pranav shankar ligade                                                                                                                                    //
// Date:14/12/2026                                                                                                                                                 //
//                                                                                                                                                                 //
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    //static int iCnt = iNo; does not work because iNo is a variable parameter.

    if(iNo>0)
    {
        printf("%d\t *\t",iNo);
        iNo--;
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