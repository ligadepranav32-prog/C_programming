//8998
//14341
//7007
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool Checkpallindrom(int ino)
{
    
    int idigit=0;
    int irev=0;

    while(ino!=0)
    {
        idigit=ino%10;
        irev=(irev*10)+idigit;
        ino=ino/10;
    }

    if(irev==ino)       //issue because after loop ino value is zero
    {
        return true;
    }

    else
    {
        return false;
    }

    return irev;
}
int main()
{
    int ivalue=0;
    bool bret=false;
   
    printf("enter number:\n");
    scanf("%d",&ivalue);

    bret=Checkpallindrom(ivalue);

    if(bret==true)
    {
        printf("it is pallindrom");
    }

    else
    {
        printf("it is not pallindrom");
    }

    printf("reverse number is:%d\n",bret);

    return EXIT_SUCCESS;
}