/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name: Reverse                                                                                                                                           //
// Descrition:program which reverse each elements of from singly linear linked list.                                                                               //    
//    /*                                                                                                                                                           //
//     Input linked list:-   |11|->|28|->|17|->|41|->|6|->|89|                                                                                                     //
//     output:- |11|->|82|->|71|->|14|->|6|->|98|                                                                                                                  //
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

void Reverse(PNODE head)
{
    PNODE temp=NULL;
    int iNo=0,iDigit=0,iRev=0;
    
    temp=head;

    while(temp != NULL)
    {
        iNo=temp->data;
        iRev=0;

        while(iNo!=0)
        {
            iDigit=iNo%10;
            iRev=(iRev*10)+iDigit;
            iNo=iNo/10;
        }

        printf("| %d |->",iRev);

        temp=temp->next;
    }
    printf("NULL\n");

    
}

int main()
{
    PNODE First=NULL;

    InsertFirst(&First,89);
    InsertFirst(&First,6);
    InsertFirst(&First,41);
    InsertFirst(&First,17);
    InsertFirst(&First,28);
    InsertFirst(&First,11);

    Display(First); 
    Reverse(First);

    return EXIT_SUCCESS;
}