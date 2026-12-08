/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name:Digits                                                                                                                                             //
// Descrition:program which accept N number from user and display all such number contains 3 digits in it.                                                         //    
//    /*                                                                                                                                                           //
//     input:-                                                                                                                                                     //
//        N:-6                                                                                                                                                     //
//        Elements:- 8225  665  3  76  953  858                                                                                                                    //
//     output:- 665 953 858                                                                                                                                        //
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

void Digits(int Arr[],int iLength)
{

    int iCnt=0;

    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if((Arr[iCnt]/100>=1)&&(Arr[iCnt]/100<=9))   
        {
            printf("%d\n",Arr[iCnt]);   
        }

    }

}
int main()
{
    int iSize=0,iCnt=0;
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

    Digits(p,iSize);
   

    free(p);
    
    return EXIT_SUCCESS;
}