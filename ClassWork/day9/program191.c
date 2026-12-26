/*
    input: 4
    output:-4 -3 -2 -1 0
*/
#include<stdio.h>
#include<stdlib.h>
void pattern(int ino)
{
    int icnt=0;

    for(icnt=-ino;icnt<=ino;icnt++)  //O(2N)
    {
        printf("%d\t",icnt);
    }
    printf("\n");

}
//time complexity:O(2N)
int main()
{
    int ivalue=0;

    printf("enter the value:\n");
    scanf("%d",&ivalue);
    
    pattern(ivalue);

    return EXIT_SUCCESS;
}