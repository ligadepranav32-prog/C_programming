/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name: AdditionEven                                                                                                                                      //
// Descrition:program which return addition all even elements from singly linear linked list.                                                                      //    
//    /*                                                                                                                                                           //
//     Input linked list:-   |11|->|20|->|32|->|41|                                                                                                                //
//     output:- 52                                                                                                                                                 //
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

int AdditionEven(PNODE head)
{
    PNODE temp =NULL;
    int iSum=0;

    temp=head;

    while(temp != NULL)
    {
    
        if(temp->data %2==0)
        {
            iSum=iSum+temp->data;
        }

        temp = temp->next;

    }

    return iSum;
}


int main()
{
    PNODE First=NULL;
    int iRet=0;

    InsertFirst(&First,41);
    InsertFirst(&First,32);
    InsertFirst(&First,20);
    InsertFirst(&First,11);

    Display(First); 

    iRet=AdditionEven(First);
    printf("Prime element is:%d\n",iRet);

    return EXIT_SUCCESS;
}