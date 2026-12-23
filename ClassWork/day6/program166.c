//48967
/*

    odd:7
    even:6
    odd:9
    even:8
    even:4

*/


#include<stdio.h>
#include<stdlib.h>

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
int main()
{
    int ivalue=0;
    int iret=0;

    printf("enter number:\n");
    scanf("%d",&ivalue);

    iret=SumDigigts(ivalue);

    printf("sumation of digit is:%d\n",iret);
    
    return EXIT_SUCCESS;
}