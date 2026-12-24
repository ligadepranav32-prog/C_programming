#include<stdio.h>
#include<stdlib.h>

int Reverse(int ino)
{
    
    int idigit=0;
    int irev=0;

    while(ino!=0)
    {
        idigit=ino%10;
        irev=(irev*10)+idigit;
        ino=ino/10;
    }

    return irev;
}
int main()
{
    int ivalue=0,iret=0;
   
    printf("enter number:\n");
    scanf("%d",&ivalue);

    iret=Reverse(ivalue);

    printf("reverse number is:%d\n",iret);

    return EXIT_SUCCESS;
}