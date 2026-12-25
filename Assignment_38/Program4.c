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
//  Description     :   Displays the smallest digit of each element from the singly linear linked list.
//  Date            :   23/12/2026
//  Author          :   Pradnya Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////////

void DisplaySmall (PNODE head)
{
    PNODE temp = NULL;
    int iDigit = 0;
    int iNo = 0, iMin = 0;

    temp = head;

    while(temp != NULL)
    {
        iNo = temp->data;
        iMin = (temp->data) % 10;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit < iMin)
            {
                iMin = iDigit;
            }

            iNo = iNo / 10;
        }
        
        printf("%d\t", iMin);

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

    InsertFirst(&head, 415);
    InsertFirst(&head, 523);
    InsertFirst(&head, 250);
    InsertFirst(&head, 765);
    InsertFirst(&head, 11);
    
    Display(head);

    DisplaySmall(head);

    return EXIT_SUCCESS;
}

/////////////////////////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested Test Cases
//---------------------------------------------------------------------------------------------------
//      Input       Elements of the Linked List are :
//                  | 11 | -> | 765 | -> | 250 | -> | 523 | -> | 415 | -> NULL

//      Output      1       5       0       2       1
//---------------------------------------------------------------------------------------------------
/////////////////////////////////////////////////////////////////////////////////////////////////////