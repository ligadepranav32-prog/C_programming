/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name:Range                                                                                                                                              //
// Descrition:program which accept N number from user accept and range,display all elements from range .                                                               //
//    /*                                                                                                                                                           //
//     input:-                                                                                                                                                     //
//        N:-6                                                                                                                                                     //
//        start:-60                                                                                                                                                //
//        End:-90                                                                                                                                                  //
//        Elements:- 85  66  3  76  93  88                                                                                                                         //
//     output:  85  66  76   88                                                                                                                                    //
//     input:-                                                                                                                                                     //
//         N:-6                                                                                                                                                    //
//         start:-30                                                                                                                                               //
//         End:-50                                                                                                                                                 // 
//         Elements:- 85  66  3  76  93  88                                                                                                                        //
//     output: //Nothing                                                                                                                                           //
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

void Range(int Arr[],int iLength,int iStart,int iEnd)
{
    int iCnt=0;

    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]>=iStart && Arr[iCnt]<=iEnd)  
        {
            printf("Elements is:%d\n",Arr[iCnt]);
        }
    }
}
int main()
{
    int iSize=0,iCnt=0,iValue1=0,iValue2=0;
    int *p=NULL;

    printf("Enter the elements:\n");
    scanf("%d",&iSize);

    printf("Enter the starting value:\n");
    scanf("%d",&iValue1);

    printf("Enter the ending value:\n");
    scanf("%d",&iValue2);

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

    Range(p,iSize,iValue1,iValue2);

    free(p);

    return EXIT_SUCCESS;
}