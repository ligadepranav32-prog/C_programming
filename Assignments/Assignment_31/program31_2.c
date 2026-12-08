/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name:Minimum                                                                                                                                           //
// Descrition:program which accept N number from user and return the smallest number.                                                                              //    
//    /*                                                                                                                                                           //
//     input:-                                                                                                                                                     //
//        N:-6                                                                                                                                                     //
//        Elements:- 85  66  3  66  93  88                                                                                                                         //
//     output:-  3                                                                                                                                                 //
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

int Minimum(int Arr[],int iLength)
{

    int iCnt=0,iMin=0;

    for(iCnt=0,iMin=Arr[0];iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]<iMin)   //In this condition it compair all elements from array which one is smallest number it add in imin variable
        {
            iMin=Arr[iCnt];
        }
    }

    return iMin;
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

    iRet=Minimum(p,iSize);
    printf("The smallest number is:%d\n",iRet);

    free(p);
    
    return EXIT_SUCCESS;
}