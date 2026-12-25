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
//  Function Name   :   AdditionEven
//  Input           :   Singly Linear Linked List
//  Output          :   Integer
//  Description     :   Returns the summation of all even elements from a Singly Linear Linked List.
//  Date            :   19/12/2026
//  Author          :   Pradnya Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////

int AdditionEven (PNODE first)
{
    PNODE temp = NULL;
    int iSum = 0;

    temp = first;

    while(temp != NULL)
    {
        if ((temp->data) % 2 == 0)
        {
            iSum = iSum + temp->data;
        }
        temp = temp->next;
    }

    return iSum;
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

    InsertFirst(&head, 41);
    InsertFirst(&head, 32);
    InsertFirst(&head, 20);
    InsertFirst(&head, 11);
    
    Display(head);

    iRet = AdditionEven(head);

    printf("Addition of even elements is : %d\n", iRet);

    return EXIT_SUCCESS;
}

/////////////////////////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested Test Cases
//---------------------------------------------------------------------------------------------------
//      Input       Elements of the Linked List are :
//                  | 11 | -> | 20 | -> | 32 | -> | 41 | -> NULL
//
//      Output      Addition of even elements is : 52
//---------------------------------------------------------------------------------------------------
/////////////////////////////////////////////////////////////////////////////////////////////////////