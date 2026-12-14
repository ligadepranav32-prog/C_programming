/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name:WhiteSpace                                                                                                                                          //
// Descrition:program of recursive program which accept string from user and return count white spaces.                                                        //    
//    /*                                                                                                                                                           //
//     Input:- He llo Wor ld                                                                                                                                               //
//     output:- 3                                                                                                                                                  //
//    */                                                                                                                                                           //
// Input:integer,Character                                                                                                                                         //
// Output:integer                                                                                                                                                //
// Author:Pranav shankar ligade                                                                                                                                    //
// Date:14/12/2026                                                                                                                                                 //
//                                                                                                                                                                 //
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

int WhiteSpace(char *str)
{
    static int iCount=0;

    if(*str != '\0')
    {
        if(*str ==' ')
        {
            iCount++;      
        }
    str++;
    WhiteSpace(str);
    }
    return iCount;
}
int main()
{
    int iRet=0;
    char Arr[20];

    printf("enter string:");
    scanf("%[^\n]s",Arr);

    iRet=WhiteSpace(Arr);
    printf("Number of space are:%d\n",iRet);

    return EXIT_SUCCESS;
}