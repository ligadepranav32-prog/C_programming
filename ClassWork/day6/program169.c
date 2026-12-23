//6457     ->22    ->5.5
//734      ->14    ->4.66
//45       ->9     ->4.5

#include<stdio.h>
#include<stdlib.h>

float AverageDigigts(int ino)
{
    int idigit=0,isum=0,icount=0;
    float favg=0.0f;

    if(ino<0)
    {
        ino=-ino;
    }

    while(ino!=0)
    {
        idigit=ino%10;
        isum=isum+idigit;
        icount++;
        ino=ino/10;

    }

    favg=isum/icount;  //need of typecasting
    return favg;
}

int main()
{
    int ivalue=0;
    float fret=0.0f;

    printf("enter number:\n");
    scanf("%d",&ivalue);

    fret=AverageDigigts(ivalue);

    printf("average of digit is:%f\n",fret);
    

    return EXIT_SUCCESS;
}