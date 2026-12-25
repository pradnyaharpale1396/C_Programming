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
//  Function Name   :   Maximum
//  Input           :   Singly Linear Linked List
//  Output          :   Integer
//  Description     :   Returns the largest element from a Singly Linear Linked List.
//  Date            :   16/12/2026
//  Author          :   Pradnya Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////

int Maximum(PNODE first)
{
    PNODE temp = NULL;
    int iMax = 0;

    temp = first;

    iMax = first -> data;

    while(temp != NULL)
    {
        if((temp -> data) > iMax)
        {
            iMax = temp -> data;
        }

        temp = temp -> next;
    }

    return iMax;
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

    iRet = Maximum(head);

    printf("Largest element in LL is : %d\n", iRet);

    return EXIT_SUCCESS;
}

/////////////////////////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested Test Cases
//---------------------------------------------------------------------------------------------------
//      Input       Elements of the Linked List are :
//                  | 110 | -> | 230 | -> | 320 | -> | 240 | -> NULL
//
//      Output      Largest element in LL is : 320
//---------------------------------------------------------------------------------------------------
/////////////////////////////////////////////////////////////////////////////////////////////////////