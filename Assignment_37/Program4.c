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

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn->next = *first;
        *first = newn;
    }
}

void Display(PNODE first)
{
    printf("Elements of the Linked List are : \n");

    while(first != NULL)
    {
        printf("| %d | -> ", first->data);
        first = first -> next;
    }

    printf("NULL\n");
}

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   SecMaximum
//  Input           :   Singly Linear Linked List
//  Output          :   Integer
//  Description     :   Returns the second largest element from a Singly Linear Linked List.
//  Date            :   19/12/2026
//  Author          :   Pradnya Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////

int SecMaximum (PNODE first)
{
    PNODE temp = NULL;
    int iMax = 0;
    int iSecMax = 0;

    temp = first;

    iMax = temp->data;
    iSecMax = temp->data;

    temp = temp->next;

    while(temp != NULL)
    {
        if ((temp->data) > iMax)
        {
            iSecMax = iMax;
            iMax = temp->data;
        }
        else if ((temp->data) > iSecMax && temp->data != iMax)
        {
            iSecMax = temp->data;
        }

        temp = temp->next;
    }

    return iSecMax;
}

///////////////////////////////////////////////////////////////////////////////////
//
//  Entry point of the application
//
//////////////////////////////////////////////////////////////////////////////////

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 240);
    InsertFirst(&head, 320);
    InsertFirst(&head, 230);
    InsertFirst(&head, 110);
    
    Display(head);

    iRet = SecMaximum(head);

    printf("Second Maximum elements is : %d\n", iRet);

    return EXIT_SUCCESS;
}

/////////////////////////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested Test Cases
//---------------------------------------------------------------------------------------------------
//      Input       Elements of the Linked List are :
//                  | 110 | -> | 230 | -> | 320 | -> | 240 | -> NULL
//
//      Output      Second Maximum elements is : 240
//---------------------------------------------------------------------------------------------------
/////////////////////////////////////////////////////////////////////////////////////////////////////