/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name:Fequency                                                                                                                                            //
// Descrition:program which accept N number from user and accept one another number as No,return frequency of No form it.                                          //
//    /*                                                                                                                                                           //
//     input:-                                                                                                                                                     //
//        N:-6                                                                                                                                                     //
//        NO:-66                                                                                                                                                   //
//        Elements:- 85  66  3  66  93  88                                                                                                                         //
//     output:- 2                                                                                                                                                  //
//     input:-                                                                                                                                                     //
//         N:-6                                                                                                                                                    //
//         No:-12                                                                                                                                                  //                                                                                                                                                   //
//         Elements:- 85  11  3  15  11  111                                                                                                                       //
//     output:- 0                                                                                                                                                  //
//                                                                                                                                                                 //
//    */                                                                                                                                                           //
// Input:integer,integer                                                                                                                                           //
// Output:integer                                                                                                                                                  //
// Author:Pranav shankar ligade                                                                                                                                    //
// Date:05/12/2026                                                                                                                                                 //
//                                                                                                                                                                 //
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

int Fequency(int Arr[],int iLength,int iNo)
{
    int iCnt=0,iFreq=0;

    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if(iNo==Arr[iCnt])
        { 
            iFreq++;    
        }
    }
    return iFreq;
}
int main()
{
    int iSize=0,iRet=0,iCnt=0,iValue=0;
    int *p=NULL;

    printf("Enter the number of elements:\n");
    scanf("%d",&iSize);

    printf("Enter the number:\n");
    scanf("%d",&iValue);

    p=(int*)malloc(iSize*sizeof(int*));

    if(p==NULL)
    {
        printf("Unable to allocate memory");
    }

    for(iCnt=0;iCnt<iSize;iCnt++)
    {
        printf("Enter elements:%d\n",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    iRet=Fequency(p,iSize,iValue);
    
    printf("frequency is:%d\n",iRet);

    free(p);

    return EXIT_SUCCESS;

}