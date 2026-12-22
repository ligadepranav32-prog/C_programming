/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name: Maximum                                                                                                                                           //
// Descrition:program which return addition of all element from singly linear linked list.                                                                         //    
//    /*                                                                                                                                                           //
//     Input linked list:-   |110|->|230|->|320|->|240|                                                                                                            //
//     output:-  320                                                                                                                                               //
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

int Maximum(PNODE head)
{
    PNODE temp=NULL;
    int iMax=0;

    if(head == NULL)
    {
        return -1;
    }

    temp=head;
    iMax = temp->data;

    while(temp!=NULL)
    {
        if(iMax<=temp->data)
        {
            iMax=temp->data;       
        }

        temp=temp->next;
    }

    return iMax;

}

int main()
{
    PNODE First=NULL;
    int iRet=0;

    InsertFirst(&First,240);
    InsertFirst(&First,320);
    InsertFirst(&First,230);
    InsertFirst(&First,110);

    Display(First); 

    iRet=Maximum(First);
    printf("Its position is:%d\n",iRet);

    return EXIT_SUCCESS;
}