#include<stdio.h>
#include<stdlib.h>
int CountDigigts(int ino)
{
    int idigit=0;
    int icount=0;

    if(ino<0)
    {
        ino=-ino;
    }

    while(ino!=0)
    {
        idigit=ino%10;
        icount++;
        ino=ino/10;
    }

    return icount;
}
int SumDigigts(int ino)
{
    int idigit=0;
    int isum=0;

    if(ino<0)
    {
        ino=-ino;
    }

    while(ino!=0)
    {
        idigit=ino%10;
        isum=isum+idigit;
        ino=ino/10;
    }

    return isum;
}   

float AverageDigigts(int itotal,int ifrequency)
{
    float fans=0.0f;

    fans=(float)itotal/(float)ifrequency;

    return fans;
}


int main()
{
    int ivalue=0,isum=0,icount=0;
    float fret=0.0f,favg=0.0f;

    printf("enter number:\n");
    scanf("%d",&ivalue);

    isum=SumDigigts(ivalue);
    icount=CountDigigts(ivalue);

    favg=AverageDigigts(isum,icount);

    printf("number of digits:%d\n",icount);
    printf("sumation of digits:%d\n",isum);
    printf("avergae of digit is:%.2f\n",favg);
    

    return EXIT_SUCCESS;
}