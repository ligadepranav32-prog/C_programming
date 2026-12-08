/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name:FirstOcc                                                                                                                                           //
// Descrition:program which accept N number from user and accept one another number as No,return index of first occurrence of that No.                             //
//    /*                                                                                                                                                           //
//     input:-                                                                                                                                                     //
//        N:-6                                                                                                                                                     //
//        NO:-66                                                                                                                                                   //
//        Elements:- 85  66  3  66  93  88                                                                                                                         //
//     output: 1                                                                                                                                                   //
//     input:-                                                                                                                                                     //
//         N:-6                                                                                                                                                    //
//         No:-12                                                                                                                                                  //
//         Elements:- 85  11  3  15  11  111                                                                                                                       //
//     output: -1                                                                                                                                                  //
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

int FirstOcc(int Arr[],int iLength,int iNo )
{
    int iCnt=0;

    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]==iNo)
        {
            return iCnt;        
        }
    }
    return -1;
}
int main()
{
    int iSize=0,iCnt=0,iValue=0,iRet=0;
    int *p=NULL;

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

    iRet=FirstOcc(p,iSize,iValue);
    
    if(iRet==-1)
    {
        printf("There is no such number\n");
    }
    else 
    {
        printf("First occurrence of number is:%d\n",iRet);
    }

    free(p);

    return EXIT_SUCCESS;

}
