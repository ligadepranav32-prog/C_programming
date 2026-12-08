/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name:Display                                                                                                                                            //
// Descrition:program which accept N number from user and display all such elements which are even divisible by 5 :-                                               //
//    /*                                                                                                                                                           //
//     input:-                                                                                                                                                     //
//        N:-6                                                                                                                                                     //
//        Elements:- 85  66  3  80  93  88                                                                                                                         //
//     output:- 80                                                                                                                                                 //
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

void Display(int Arr[],int iLength)
{
    int iCnt=0;

    for(iCnt=0;iCnt<iLength;iCnt++)
    {
       if((Arr[iCnt]%5==0) && (Arr[iCnt]%2==0))
       {
            printf("Elements is:%d\n",Arr[iCnt]);
       } 
    }
}
int main()
{
    int iSize=0,iCnt=0;
    int *p=NULL;

    printf("Enter number of elements:\n");
    scanf("%d",&iSize);

    p=(int*)malloc(iSize*sizeof(int));

    if(p==NULL)
    {
        printf("Unable to allocate the memory");
        return EXIT_FAILURE;  
    }

    for(iCnt=0;iCnt<iSize;iCnt++)
    {
        printf("Enter elements:%d\n",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    Display(p,iSize);

    free(p);

    return EXIT_SUCCESS;
}