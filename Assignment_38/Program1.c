#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE head, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if(*head == NULL)
    {
        *head = newn;
    }
    else
    {
        newn->next = *head;
        *head = newn;
    }
}

void Display(PNODE head)
{
    printf("Elements of the Linked List are : \n");

    while(head != NULL)
    {
        printf("| %d | -> ", head->data);
        head = head -> next;
    }

    printf("NULL\n");
}

//////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   Reverse
//  Input           :   Singly Linear Linked List
//  Output          :   None
//  Description     :   Reverses each element of the singly linear linked list.
//  Date            :   23/12/2026
//  Author          :   Pradnya Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////////

void Reverse (PNODE head)
{
    PNODE temp = NULL;
    int iDigit = 0;
    int iNo = 0, iRev = 0;

    temp = head;

    while(temp != NULL)
    {
        iNo = temp->data;
        iRev = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iRev = (iRev * 10) + iDigit;
            iNo = iNo / 10;
        }

        printf("| %d | -> ", iRev);
        temp = temp->next;
    }

    printf("NULL\n");
}

///////////////////////////////////////////////////////////////////////////////////
//
//  Entry point of the application
//
//////////////////////////////////////////////////////////////////////////////////

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 89);
    InsertFirst(&head, 6);
    InsertFirst(&head, 41);
    InsertFirst(&head, 17);
    InsertFirst(&head, 28);
    InsertFirst(&head, 11);
    
    Display(head);

    Reverse(head);

    return EXIT_SUCCESS;
}

/////////////////////////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested Test Cases
//---------------------------------------------------------------------------------------------------
//      Input       Elements of the Linked List are :
//                  | 11 | -> | 28 | -> | 17 | -> | 41 | -> | 6 | -> | 89 | -> NULL

//      Output      | 11 | -> | 82 | -> | 71 | -> | 14 | -> | 6 | -> | 98 | -> NULL
//---------------------------------------------------------------------------------------------------
/////////////////////////////////////////////////////////////////////////////////////////////////////