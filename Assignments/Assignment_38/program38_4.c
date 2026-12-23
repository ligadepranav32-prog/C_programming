/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name: DisplaySmall                                                                                                                                      //
// Descrition:program which Display smallest digits of all digits of all elements of from singly linear linked list.                                               //    
//    /*                                                                                                                                                           //
//     Input linked list:-   |11|->|250|->|532|->|415|                                                                                                             //
//     output:-   1  0  2  1                                                                                                                                       //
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

void DisplaySmall(PNODE head)
{
    PNODE temp = NULL;
    int iNo = 0, iDigit = 0;
    int iMin = 9;

    temp = head;

    while(temp != NULL)
    {
        iNo = temp->data;
        iMin = 9;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit < iMin)
            {
                iMin = iDigit;
            }

            iNo = iNo / 10;
        }

        printf("%d  ",iMin);

        temp = temp->next;
    }
}


int main()
{
    PNODE First=NULL;

    InsertFirst(&First,415);
    InsertFirst(&First,532);
    InsertFirst(&First,250);
    InsertFirst(&First,11);

    Display(First); 
    DisplaySmall(First);

    return EXIT_SUCCESS;
}