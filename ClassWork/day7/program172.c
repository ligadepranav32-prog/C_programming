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
float AverageDigigts(int ino)
{
    int idigit=0,isum=0,icount=0;
    float favg=0.0f;

    if(ino<0)
    {
        ino=-ino;
    }

    isum=SumDigigts(ino);
    icount=CountDigigts(ino);

    favg=(float)isum/(float)icount;
    
    return favg;
}
int main()
{
    int ivalue=0;
    float fret=0.0f;

    printf("enter number:\n");
    scanf("%d",&ivalue);

    fret=AverageDigigts(ivalue);

    printf("avergae of digit is:%.2f\n",fret);
    

    return EXIT_SUCCESS;
}