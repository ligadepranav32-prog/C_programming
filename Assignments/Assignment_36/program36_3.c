/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name: SearchLastOcc                                                                                                                                     //
// Descrition:program which return addition of all element from singly linear linked list.                                                                         //    
//    /*                                                                                                                                                           //
//     Input linked list:-   |10|->|20|->|30|->|40|                                                                                                                //
//     output:-  100                                                                                                                                               //
//    */                                                                                                                                                           //
// Input:integer,integer                                                                                                                                           //
// Output:integer                                                                                                                                                  //
// Author:Pranav shankar ligade                                                                                                                                    //
// Date:14/12/2026                                                                                                                                                 //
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

int SearchLastOcc(PNODE head)
{
    PNODE temp=NULL;
    int iSum=0;

    temp=head;

    while(temp!=NULL)
    {
        iSum=iSum+temp->data;
        temp=temp->next;
    }

    return iSum;

}

int main()
{
    PNODE First=NULL;
    int iRet=0;

    InsertFirst(&First,40);
    InsertFirst(&First,30);
    InsertFirst(&First,20);
    InsertFirst(&First,10);

    Display(First); 

    iRet=SearchLastOcc(First);
    printf("Its position is:%d\n",iRet);

    return EXIT_SUCCESS;
}