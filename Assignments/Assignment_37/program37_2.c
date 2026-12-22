/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                                                                                                 //
// Funtion Name: DisplayPrime                                                                                                                                      //
// Descrition:program which display all element which are prime from singly linear linked list.                                                                    //    
//    /*                                                                                                                                                           //
//     Input linked list:-   |11|->|20|->|17|->|41|->|22|->|89|                                                                                                    //
//     output:-  11  17  41  89                                                                                                                                    //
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

int DisplayPrime(PNODE head)
{
    PNODE temp =NULL;
    int iCnt = 1,iFlag = 0,iRet=0;

    temp=head;

    while(temp != NULL)
    {
        iCnt = 2;
        iFlag =1;
    
        if(temp->data <= 1)
        {
            iFlag = 0;
        }

        while(iCnt <= temp->data / 2 && iFlag==1)
        {
            if(temp->data % iCnt == 0)
            {
                iFlag=0;
                break;
            }
            iCnt++;
        }

        if(iFlag==1)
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
    InsertFirst(&First,22);
    InsertFirst(&First,41);
    InsertFirst(&First,17);
    InsertFirst(&First,20);
    InsertFirst(&First,11);

    Display(First); 

    iRet=DisplayPrime(First);
    printf("Prime element is:%d\n",iRet);

    return EXIT_SUCCESS;
}