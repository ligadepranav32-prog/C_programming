#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
bool CheckPrime(int ino)
{
    int icnt=0;
    int isum=0;

    for(icnt=1;icnt<=ino/2;icnt++)
    {
        if((ino%icnt)==0)
        {
            isum=isum+icnt;
        }

    }

    if(isum==1)
    {
        return true;
    }
    else
    {
        return false;
    }
}
int main(void)
{
    int ivalue=0;
    bool bret=false;

    printf("enter number:\n");
    scanf("%d",&ivalue);

    bret=CheckPrime(ivalue);

    if(bret)
    {
        printf("it ia a prime number\n");
    }

    else
    {
        printf("it is not a prime number\n");
    }

    return EXIT_SUCCESS;
}
//if(bret==true) and if(bret) is same logic we can use both and output is similar