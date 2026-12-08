/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name:Check                                                                                                                                           //
// Descrition:program which accept N number from user and accept one another number as No,return frequency of No form it.                                          //
//    /*                                                                                                                                                           //
//     input:-                                                                                                                                                     //
//        N:-6                                                                                                                                                     //
//        NO:-66                                                                                                                                                   //
//        Elements:- 85  66  3  66  93  88                                                                                                                         //
//     output:- True                                                                                                                                                  //
//     input:-                                                                                                                                                     //
//         N:-6                                                                                                                                                    //
//         No:-12                                                                                                                                                  //                                                                                                                                                   //
//         Elements:- 85  11  3  15  11  111                                                                                                                       //
//     output:- False                                                                                                                                                  //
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

bool Check(int Arr[],int iLength,int iNo)
{
    int iCnt=0;

    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]==iNo)
        {
            return true;
        }
    }   
    return false;
}
int main()
{
    int iSize=0,iCnt=0,iValue=0;
    int *p=NULL;
    bool bRet=false; 

    printf("Enter number of elements:\n");
    scanf("%d",&iSize);

    printf("Enter the number :\n");
    scanf("%d",&iValue);

    p=(int*)malloc(iSize*sizeof(int));

    if(p==NULL)
    {
        printf("Unable to allocate memory");
        return EXIT_FAILURE;
    }

    for(iCnt=0;iCnt<iSize;iCnt++)
    {
        printf("enter the element:%d\n",iCnt+1);
        scanf("%d",&p[iCnt]);

    }

    bRet=Check(p,iSize,iValue);

    if(bRet==true)
    {
        printf("Number is present:True");
    }
    else 
    {
       printf("Number is not present:false"); 
    }

    free(p);

    return EXIT_SUCCESS;

}
