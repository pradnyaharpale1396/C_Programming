#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0
typedef int BOOL;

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
//  Function Name   :   DisplayPrime
//  Input           :   Singly Linear Linked List
//  Output          :   None
//  Description     :   Displays all prime numbers from a Singly Linear Linked List.
//  Date            :   19/12/2026
//  Author          :   Pradnya Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////

void DisplayPrime (PNODE first)
{
    PNODE temp = NULL;
    int i = 0;
    BOOL bFlag = TRUE;

    temp = first;

    while(temp != NULL)
    {
        bFlag = TRUE;

        for(i = 2; i <= (temp->data) / 2; i++)
        {
            if ((temp->data) % i == 0)
            {
                bFlag = FALSE;
                break;
            }
        }
   
        if (bFlag == TRUE)
        {
            printf("%d\t", temp->data);
        }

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

    InsertFirst(&head, 89);
    InsertFirst(&head, 22);
    InsertFirst(&head, 41);
    InsertFirst(&head, 17);
    InsertFirst(&head, 20);
    InsertFirst(&head, 11);
    
    Display(head);

    DisplayPrime(head);

    return EXIT_SUCCESS;
}

/////////////////////////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested Test Cases
//---------------------------------------------------------------------------------------------------
//      Input       Elements of the Linked List are :
//                  | 11 | -> | 20 | -> | 17 | -> | 41 | -> | 22 | -> | 89 | -> NULL
//
//      Output      11      17      41      89
//---------------------------------------------------------------------------------------------------
/////////////////////////////////////////////////////////////////////////////////////////////////////