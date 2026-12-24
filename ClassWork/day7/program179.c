//  * * * * * 
#include<stdio.h>
#include<stdlib.h>

void Pattern()
{
    int icnt=0;
    
    for(icnt=1;icnt<=5;icnt++)
    {
        printf("*\t");
    }
    printf("\n");

}
int main()
{
    int icnt=0;

    Pattern();
    
    return EXIT_SUCCESS;
}