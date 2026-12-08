/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name:Fequency                                                                                                                                            //
// Descrition:program which accept N number from user and check weather that number contains 11 in it or not                                                       //
//    /*                                                                                                                                                           //
//     input:-                                                                                                                                                     //
//        N:-6                                                                                                                                                     //
//        Elements:- 85  66  3  55  93  88                                                                                                                        //
//     output:- 0                                                                                                                                      //
//     input:-                                                                                                                                                     //
//         N:-6                                                                                                                                                    //
//         Elements:- 85  11  3  55  11  88                                                                                                                        //
//     output:- 2                                                                                                                                       //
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
    int iCnt=0,iFreq=0;

    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]==11)
        { 
            iFreq++;    
        }
    }
    return iFreq;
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
    
    printf("frequency is:%d\n",iRet);

    free(p);

    return EXIT_SUCCESS;

}