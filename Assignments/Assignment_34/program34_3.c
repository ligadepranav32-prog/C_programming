/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name:Strlen                                                                                                                                             //
// Descrition:program of recursive program which accept string from user and return count number character.                                                        //    
//    /*                                                                                                                                                           //
//     Input:- Hello                                                                                                                                               //
//     output:- 5                                                                                                                                                  //
//    */                                                                                                                                                           //
// Input:integer,Character                                                                                                                                         //
// Output:Character                                                                                                                                                //
// Author:Pranav shankar ligade                                                                                                                                    //
// Date:14/12/2026                                                                                                                                                 //
//                                                                                                                                                                 //
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

int Strlen(char *str)
{
    static int iCount=0;

    if(*str!='\0')
    {
        iCount++;
        str++;
        Strlen(str);
    }

    return iCount;
}
int main()
{
    int iRet=0;
    char Arr[20];

    printf("enter string:");
    scanf("%s",Arr);

    iRet=Strlen(Arr);
    printf("Number of string are:%d\n",iRet);

    return EXIT_SUCCESS;
}