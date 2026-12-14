/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name: Min                                                                                                                                               //
// Descrition:program of recursive program which accept number from user and return reverse number.                                                            //    
//    /*                                                                                                                                                           //
//     Input:-   523                                                                                                                                              //
//     output:-  325                                                                                                                                                 //
//    */                                                                                                                                                           //
// Input:integer,integer                                                                                                                                           //
// Output:integer                                                                                                                                                  //
// Author:Pranav shankar ligade                                                                                                                                    //
// Date:14/12/2026                                                                                                                                                 //
//                                                                                                                                                                 //
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

int Reverse(int iNo)
{
    static int iRev=0;
    int iNum=0;

    if(iNo!=0)
    {
        iNum=iNo%10;
        iRev=(iRev *10)+iNum;  //shifts the exiting reverse number one position left
        iNo=iNo/10;
        Reverse(iNo);       
    }

    return iRev;

}
int main()
{
    int iValue=0,iRet=0;

    printf("enter number:\n");
    scanf("%d",&iValue);

    iRet=Reverse(iValue);
    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}