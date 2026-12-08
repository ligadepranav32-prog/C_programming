/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name:Product                                                                                                                                            //
// Descrition:program which accept N number from user and return product of all odd elements.                                                                      //    
//    /*                                                                                                                                                           //
//     input:-                                                                                                                                                     //
//        N:-6                                                                                                                                                     //
//        Elements:- 15  66  3  70  10  88                                                                                                                         //
//     output:  85  66  76   88                                                                                                                                    //
//     input:-                                                                                                                                                     //
//         N:-6                                                                                                                                                    //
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

int Product(int Arr[],int iLength)
{
    int iCnt=0;
    int iPro=1;       //we initialize it by 1 because if it is 0 then it become 0(3*0=0)
    int iCount = 0;
    

    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if((Arr[iCnt]%2)!=0)
        {
            iPro=iPro*Arr[iCnt];

        }

        if(iCount==0)
        {
            printf("No odd numbers found\n");
            return EXIT_SUCCESS;
        }
    }

    return iPro;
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

    iRet=Product(p,iSize);
    printf("The product of all odd number is:%d\n",iRet);

    free(p);
    
    return EXIT_SUCCESS;
}