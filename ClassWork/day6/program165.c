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

void DisplayDigigts(int ino)
{
    int idigit=0;

    if(ino<0)
    {
        ino=-ino;
    }

    while(ino!=0)
    {
        idigit=ino%10;
        if(idigit % 2!=0)
        {
           printf("odd:%d\n",idigit); 
        }

        else
        {
            printf("even: %d\n",idigit);
        }
        
       
        ino=ino/10;
    }
}
int main()
{
    int ivalue=0;

    printf("enter number:\n");
    scanf("%d",&ivalue);

    DisplayDigigts(ivalue);

    return EXIT_SUCCESS;
}