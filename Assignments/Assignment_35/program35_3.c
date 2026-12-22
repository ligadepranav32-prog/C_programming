/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name: Small                                                                                                                                             //
// Descrition:program of recursive program which accept string from user and return count number of small charater.                                                //    
//    /*                                                                                                                                                           //
//     Input:- HElloWOrlD                                                                                                                                          //
//     output:- 5                                                                                                                                                  //
//    */                                                                                                                                                           //
// Input:integer,Character                                                                                                                                         //
// Output:integer                                                                                                                                                  //
// Author:Pranav shankar ligade                                                                                                                                    //
// Date:14/12/2026                                                                                                                                                 //
//                                                                                                                                                                 //
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

int Small(char *str)
{
    static int iCount=0;

    if(*str != '\0')
    {
        if(*str >='a'&&*str<='z')    //it compaire a-z charater,if condition is true then icount++
        {
            iCount++;      
        }
    str++;
    Small(str);
    }
    return iCount;
}
int main()
{
    int iRet=0;
    char Arr[20];

    printf("enter string:");
    scanf("%s",Arr);

    iRet= Small(Arr);
    printf("Number of smallest charaters are:%d\n",iRet);

    return EXIT_SUCCESS;
}
