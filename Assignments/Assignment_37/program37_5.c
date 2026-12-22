/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name: SumDigits                                                                                                                                      //
// Descrition:program which display addition of digits ofelements from singly linear linked list.                                                                  //    
//    /*                                                                                                                                                           //
//     Input linked list:-   |110|->|230|->|20|->|240|->|640|                                                                                                                //
//     output:- 2  5  2  6  10                                                                                                                                                 //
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

int SumDigits(PNODE head)
{
    PNODE temp = NULL;
    int iNo = 0;
    int iDigit = 0;
    int iSum = 0;

    temp = head;

    while(temp != NULL)
    {
        iNo = temp->data;
        iSum = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iSum = iSum + iDigit;
            iNo = iNo / 10;
        }

        printf("%d = %d\n", temp->data, iSum);

        temp = temp->next;
    }

    return 0;
}

int main()
{
    PNODE First=NULL;
    int iRet=0;

    InsertFirst(&First,640);
    InsertFirst(&First,240);
    InsertFirst(&First,20);
    InsertFirst(&First,230);
    InsertFirst(&First,110);

    Display(First); 

    iRet=SumDigits(First);
    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}