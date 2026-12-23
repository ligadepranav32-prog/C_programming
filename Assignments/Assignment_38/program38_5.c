/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name: DisplayLarge                                                                                                                                      //
// Descrition:program which Display largest digits of all digits of all elements of from singly linear linked list.                                                //    
//    /*                                                                                                                                                           //
//     Input linked list:-   |11|->|250|->|532|->|419|                                                                                                             //
//     output:-   1  5  5  9                                                                                                                                       //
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

void DisplayLarge(PNODE head)
{
    PNODE temp = NULL;
    int iNo = 0, iDigit = 0;
    int iMax = 0;

    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    temp = head;

    while(temp != NULL)
    {
        iNo = temp->data;
        iMax = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit > iMax)
            {
                iMax = iDigit;
            }

            iNo = iNo / 10;
        }

        printf("%d  ", iMax);

        temp = temp->next;
    }
}

int main()
{
    PNODE First=NULL;

    InsertFirst(&First,419);
    InsertFirst(&First,532);
    InsertFirst(&First,250);
    InsertFirst(&First,11);

    Display(First); 
    DisplayLarge(First);

    return EXIT_SUCCESS;
}