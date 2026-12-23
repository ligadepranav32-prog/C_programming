/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name: DisplayProduct                                                                                                                                    //
// Descrition:program which Display product of all digits of all elements of from singly linear linked list.                                                       //    
//    /*                                                                                                                                                           //
//     Input linked list:-   |11|->|20|->|32|->|41|                                                                                                                //
//     output:-   1  0  6  4                                                                                                                                       //
//    */                                                                                                                                                           //
// Input:integer,integer                                                                                                                                           //
// Output:integer                                                                                                                                                  //
// Author:Pranav shankar ligade                                                                                                                                    //
// Date:24/12/2026                                                                                                                                                 //
//                                                                                                                                                                 //
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node * next;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node ** PPNODE;

void InsertFirst(PPNODE head,int no)
{
    PNODE newn=NULL;

    newn=(PNODE)malloc(sizeof(NODE));

    newn->data=no;
    newn->next=NULL;

    if(*head==NULL)
    {
        *head=newn;
    }
    else
    {
        newn->next=*head;
        *head=newn;
    }
}

void Display(PNODE head)
{
    printf("elements of link list are :\n");

    while(head!=NULL)
    {
        printf("|%d|->",head->data);
        head=head->next;
    }
    printf("NULL\n");
}

void DisplayProduct(PNODE head)
{
    PNODE temp=NULL;
    int iNo=0,iDigit=0,iPro=1;
    
    temp=head;

    while(temp != NULL)
    {
        iNo=temp->data;
        iPro=1;

        while(iNo!=0)
        {
            iDigit=iNo%10;
            iPro=iPro*iDigit;
            iNo=iNo/10;
        }
            
        printf("%d\t",iPro);

        temp=temp->next;
    }
    

    
}

int main()
{
    PNODE First=NULL;

    InsertFirst(&First,41);
    InsertFirst(&First,32);
    InsertFirst(&First,20);
    InsertFirst(&First,11);

    Display(First); 
    DisplayProduct(First);

    return EXIT_SUCCESS;
}