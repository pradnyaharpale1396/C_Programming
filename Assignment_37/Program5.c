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

//////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   SumDigit
//  Input           :   Singly Linear Linked List
//  Output          :   None
//  Description     :   Displays the sum of digits of each element from a Singly Linear Linked List.
//  Date            :   19/12/2026
//  Author          :   Pradnya Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////////

void SumDigit (PNODE first)
{
    PNODE temp = NULL;
    int iDigit = 0, iSum = 0;
    int iNo = 0;

    temp = first;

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

        printf("%d\t", iSum);
        temp = temp->next;
    }
}

///////////////////////////////////////////////////////////////////////////////////
//
//  Entry point of the application
//
//////////////////////////////////////////////////////////////////////////////////

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 640);
    InsertFirst(&head, 240);
    InsertFirst(&head, 20);
    InsertFirst(&head, 230);
    InsertFirst(&head, 110);
    
    Display(head);

    SumDigit(head);

    return EXIT_SUCCESS;
}

/////////////////////////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested Test Cases
//---------------------------------------------------------------------------------------------------
//      Input       Elements of the Linked List are :
//                  | 110 | -> | 230 | -> | 20 | -> | 240 | -> | 640 | -> NULL
//
//      Output      2           5           2         6         10
//---------------------------------------------------------------------------------------------------
/////////////////////////////////////////////////////////////////////////////////////////////////////