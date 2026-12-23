//6457     ->22    ->5.5
//734      ->14    ->4.66
//45       ->9     ->4.5

#include<stdio.h>
#include<stdlib.h>

float AverageDigigts(float fno)
{
    float fno=0;
    float fcount=0;
    float fans=0;
    float fsum=0;

    if(fno=0)
    {
        fno=-fno;
    }

    while(fno !=0)
    {
        fdigit=fno%10;
        fcount++;
        fsum=fsum+fdigit;
    }
    fans=fsum/fcount;

    return fsum;
    return fans;
}
int main()
{
    int ivalue=0;
    int fret=0.0f;

    printf("enter number:\n");
    scanf("%d",&ivalue);

    fret=AverageDigigts(ivalue);

    printf("count of digit is:%f\n",fret);   
    

    return EXIT_SUCCESS;
}
//error