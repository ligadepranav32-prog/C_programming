/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name:Maximum                                                                                                                                            //
// Descrition:program which accept N number from user and return the largest number.                                                                               //    
//    /*                                                                                                                                                           //
//     input:-                                                                                                                                                     //
//        N:-6                                                                                                                                                     //
//        Elements:- 15  66  3  66  93  88                                                                                                                         //
//     output:-  93                                                                                                                                                //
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

int Maximum(int Arr[],int iLength)
{

    int iCnt=0,iMax=0;

    for(iCnt=0,iMax=Arr[0];iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]>iMax)   //In this condition it compair all elements from array which one is biggest number it add in iMax variable
        {
            iMax=Arr[iCnt];
        }
    }

    return iMax;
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

    iRet=Maximum(p,iSize);
    printf("The largest number is:%d\n",iRet);

    free(p);
    
    return EXIT_SUCCESS;
}