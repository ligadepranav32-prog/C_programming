#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
void CheckPrime(int ino)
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
        printf("it is prime number\n");
    }
    else
    {
        printf("it is not prime number\n");
    }
}
int main(void)
{
    int ivalue=0;

    printf("enter number:\n");
    scanf("%d",&ivalue);

    CheckPrime(ivalue);

    return EXIT_SUCCESS;
}