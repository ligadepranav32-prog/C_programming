/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name:Difference                                                                                                                                         //
// Descrition:program which accept N number from user and return the difference between largest and smallest number.                                               //    
//    /*                                                                                                                                                           //
//     input:-                                                                                                                                                     //
//        N:-6                                                                                                                                                     //
//        Elements:- 85  66  3  66  93  88                                                                                                                         //
//     output:- 90 (93-3)                                                                                                                                          //
//                                                                                                                                                                 //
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

int Difference(int Arr[],int iLength)
{

    int iCnt=0,iMin=0,iMax=0;

    for(iCnt=0,iMax=Arr[0],iMin=Arr[0];iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]>iMax)   
        {
            iMax=Arr[iCnt];
        }

        if(Arr[iCnt]<iMin)   
        {
            iMin=Arr[iCnt];
        }
    }

    return (iMax-iMin);
}
int main()
{
    int iSize=0,iCnt=0,iRet=0;
    int *p=NULL;

    printf("Enter the elements:\n");
    scanf("%d",&iSize);

    p=(int*)malloc(iSize*sizeof(int));
    
    if(p==NULL)
    {
        printf("Unable to allocate the memory");
        return EXIT_FAILURE;
    }

    for(iCnt=0;iCnt<iSize;iCnt++)
    {
        printf("Enter element:%d\n",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    iRet=Difference(p,iSize);
    printf("The difference is:%d\n",iRet);

    free(p);
    
    return EXIT_SUCCESS;
}