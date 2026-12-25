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
//  Function Name   :   DisplayProduct
//  Input           :   Singly Linear Linked List
//  Output          :   None
//  Description     :   Displays the product of all non-zero digits of each element from the 
//                      singly linear linked list.
//  Date            :   23/12/2026
//  Author          :   Pradnya Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////////

void DisplayProduct (PNODE head)
{
    PNODE temp = NULL;
    int iDigit = 0;
    int iNo = 0, iProd = 1;

    temp = head;

    while(temp != NULL)
    {
        iNo = temp->data;
        iProd = 1;

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            
            if(iDigit != 0)
            {
                iProd = iProd * iDigit;
            }

            iNo = iNo / 10;
        }

        printf("%d\t", iProd);
        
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

    InsertFirst(&head, 62);
    InsertFirst(&head, 41);
    InsertFirst(&head, 32);
    InsertFirst(&head, 20);
    InsertFirst(&head, 11);
    
    Display(head);

    DisplayProduct(head);

    return EXIT_SUCCESS;
}

/////////////////////////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested Test Cases
//---------------------------------------------------------------------------------------------------
//      Input       Elements of the Linked List are :
//                  | 11 | -> | 20 | -> | 32 | -> | 41 | -> | 62 | -> NULL

//      Output      1       2       6       4       12
//---------------------------------------------------------------------------------------------------
/////////////////////////////////////////////////////////////////////////////////////////////////////