/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name:Fequency                                                                                                                                            //
// Descrition:program which accept N number from user and return difference between frequency of even numbers and odd numbers:-                                    //
//    /*                                                                                                                                                           //
//     input:-                                                                                                                                                     //
//        N:-7                                                                                                                                                     //
//        Elements:- 85  66  3  55  93  88  90                                                                                                                     //
//     output:- 1(4-3)                                                                                                                                             //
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

int Fequency(int Arr[],int iLength)
{
    int iCnt=0,iFrEv=0,iFrOd=0;

    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if((Arr[iCnt])%2==0)
        {
            printf("Enter elements Even:%d\n",Arr[iCnt]);
            iFrEv++;
        }

        if((Arr[iCnt])%2!=0)
        {
            printf("Enter elements Odd:%d\n",Arr[iCnt]);
            iFrOd++;
        }
    }

    return(iFrEv-iFrOd);
}
int main()
{
    int iSize=0,iRet=0,iCnt=0;
    int *p=NULL;

    printf("Enter the number of elements:\n");
    scanf("%d",&iSize);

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

    iRet=Fequency(p,iSize);
    
    printf("Difference is:%d\n",iRet);

    free(p);

    return EXIT_SUCCESS;

}