//8967 -> 6   8
//4268 ->8 6 2 4
//5977 ->----------

#include<stdio.h>
#include<stdlib.h>

void DisplayEvenDigigts(int ino)
{
    int idigit=0;

    if(ino<0)
    {
        ino=-ino;
    }

    while(ino!=0)
    {
        idigit=ino%10;
        if(idigit % 2==0)
        {
           printf("%d\n",idigit); 
        }
        
       
        ino=ino/10;
    }
}
int main()
{
    int ivalue=0;

    printf("enter number:\n");
    scanf("%d",&ivalue);

    DisplayEvenDigigts(ivalue);

    return EXIT_SUCCESS;
}