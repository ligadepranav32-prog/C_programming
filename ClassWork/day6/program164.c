//8967 -> 7  9
//3579 ->3579
//8642 ->----------

#include<stdio.h>
#include<stdlib.h>

void DisplayOodDigigts(int ino)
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

    DisplayOodDigigts(ivalue);

    return EXIT_SUCCESS;
}