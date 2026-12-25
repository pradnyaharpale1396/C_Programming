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
//  Function Name   :   DisplayLarge
//  Input           :   Singly Linear Linked List
//  Output          :   None
//  Description     :   Displays the largest digit of each element from the singly linear linked list.
//  Date            :   23/12/2026
//  Author          :   Pradnya Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////////

void DisplayLarge (PNODE head)
{
    PNODE temp = NULL;
    int iDigit = 0;
    int iNo = 0, iMax = 0;

    temp = head;

    while(temp != NULL)
    {
        iNo = temp->data;
        iMax = (temp->data) % 10;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit > iMax)
            {
                iMax = iDigit;
            }

            iNo = iNo / 10;
        }
        
        printf("%d\t", iMax);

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

    InsertFirst(&head, 419);
    InsertFirst(&head, 523);
    InsertFirst(&head, 250);
    InsertFirst(&head, 765);
    InsertFirst(&head, 11);
    
    Display(head);

    DisplayLarge(head);

    return EXIT_SUCCESS;
}

/////////////////////////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested Test Cases
//---------------------------------------------------------------------------------------------------
//      Input       Elements of the Linked List are :
//                  | 11 | -> | 765 | -> | 250 | -> | 523 | -> | 419 | -> NULL

//      Output      1       7       5       5       9
//---------------------------------------------------------------------------------------------------
/////////////////////////////////////////////////////////////////////////////////////////////////////