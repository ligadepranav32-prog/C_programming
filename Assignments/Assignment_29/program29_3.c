/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name:Check                                                                                                                                            //
// Descrition:program which accept N number from user and check weather that number contains 11 in it or not                                                       //
//    /*                                                                                                                                                           //
//     input:-                                                                                                                                                     //
//        N:-6                                                                                                                                                     //
//        Elements:- 85  66  11  55  93  88                                                                                                                        //
//     output:- 11 is present                                                                                                                                      //
//     input:-                                                                                                                                                     //
//         N:-6                                                                                                                                                    //
//         Elements:- 85  66  3  55  93  88                                                                                                                        //
//     output:- 11 is absent                                                                                                                                       //
//                                                                                                                                                                 //
//    */                                                                                                                                                           //
// Input:integer,boolean                                                                                                                                           //
// Output:integer                                                                                                                                                  //
// Author:Pranav shankar ligade                                                                                                                                    //
// Date:05/12/2026                                                                                                                                                 //
//                                                                                                                                                                 //
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

#define true 1
#define false 0

bool Check(int Arr[],int iLength)
{
    int iCnt=0;

    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]==11)
        {
            return true;
        }

    }

    return false; 
}
int main()
{
    int iSize=0,iCnt=0;
    int *p=NULL;
    bool bRet=false;

    printf("Enter number of elements:\n");
    scanf("%d",&iSize);

    p=(int*)malloc(iSize*sizeof(int));

    if(p==NULL)
    {
        printf("Unable to allocate memory");
        return EXIT_FAILURE;
    }

    for(iCnt=0;iCnt<iSize;iCnt++)
    {
        printf("Enter elements:%d\n",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    bRet=Check(p,iSize);

    if(bRet==true)
    {
        printf("11 is present");
    }
    else 
    {
        printf("11 is absent");
    }

    free(p);

    return EXIT_SUCCESS;
    
}