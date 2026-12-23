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
int main()
{
    int ivalue=0;
    int iret=0;

    printf("enter number:\n");
    scanf("%d",&ivalue);

    iret=CountDigigts(ivalue);

    printf("count of digit is:%d\n",iret);
    

    return EXIT_SUCCESS;
}