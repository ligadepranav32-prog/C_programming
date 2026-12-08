/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name:Difference                                                                                                                                            //
// Descrition:program which accept N number from user and return difference between summation even and odd element :-                                              //
//    /*                                                                                                                                                           //
//     input:-                                                                                                                                                     //
//        N:-6                                                                                                                                                     //
//        Elements:- 85  66  3  80  93  88                                                                                                                         //
//     output:- 53 (234-181)                                                                                                                                       //
//                                                                                                                                                                 //
//    */                                                                                                                                                           //
// Input:integer,integer                                                                                                                                           //
// Output:integer                                                                                                                                                  //
// Author:Pranav shankar ligade                                                                                                                                    //
// Date:27/11/2026                                                                                                                                                 //
//                                                                                                                                                                 //
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

int Difference(int Arr[],int ilength)
{
    int iCnt=0,iEvSum=0,iOdSum=0;

    for(iCnt=0;iCnt<ilength;iCnt++)
    {
        if(Arr[iCnt]%2==0)
        {
            iEvSum=iEvSum+Arr[iCnt];
            
        }

        if(Arr[iCnt]%2!=0)
        {
            iOdSum=iOdSum+Arr[iCnt];
        }

    }

    return(iEvSum-iOdSum);

}
int main()
{
    int iSize=0,iRet=0,iCnt=0;
    int *p=NULL;

    printf("Enter the number of elements\n");
    scanf("%d",&iSize);

    p=(int*)malloc(iSize*sizeof(int));

    if(p==NULL)
    {
        printf("Unable to allocate memory");
        return EXIT_FAILURE;
    }

    for(iCnt=0;iCnt<iSize;iCnt++)
    {
        printf("Enter element:%d\n",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    iRet=Difference(p,iSize);
    printf("Result is:%d\n",iRet);

    free(p);

    return EXIT_SUCCESS;
}

