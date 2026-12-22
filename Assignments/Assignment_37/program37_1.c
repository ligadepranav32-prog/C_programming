/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name: DisplayPerfect                                                                                                                                    //
// Descrition:program which display all element which are perfect from singly linear linked list.                                                                  //    
//    /*                                                                                                                                                           //
//     Input linked list:-   |11|->|20|->|17|->|41|->|6|->|89|                                                                                                     //
//     output:-  20                                                                                                                                                //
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

int DisplayPerfect(PNODE head)
{
    PNODE temp =NULL;
    int iCnt = 1,iSum = 0,iRet=0;

    temp=head;

    while(temp != NULL)
    {
        iCnt = 1;
        iSum = 0;

        while(iCnt <= temp->data / 2)
        {
            if(temp->data % iCnt == 0)
            {
                iSum = iSum + iCnt;
            }
            iCnt++;
        }

        if(iSum == temp->data && temp->data > 1)
        {
            printf("elements are:%d\n", temp->data);
            iRet++;
        }

        temp = temp->next;

    }

    return iRet;
}


int main()
{
    PNODE First=NULL;
    int iRet=0;

    InsertFirst(&First,89);
    InsertFirst(&First,6);
    InsertFirst(&First,41);
    InsertFirst(&First,17);
    InsertFirst(&First,28);
    InsertFirst(&First,11);

    Display(First); 

    iRet=DisplayPerfect(First);
    printf("Perfect element is:%d\n",iRet);

    return EXIT_SUCCESS;
}