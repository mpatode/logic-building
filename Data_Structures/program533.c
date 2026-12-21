// Singly CIRCULAR Linked List

#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void InsertFirst(PPNODE first, PPNODE last, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
    newn->data = iNo;
    newn->next = NULL;

    if ((*first == NULL) && (*last == NULL)) // LL is Empty
    {
        *first = newn;
        *last = newn;
    }
    else // LL Contains at least 1 Node
    {
        newn->next = *first;
        *first = newn;
    }
    (*last)->next = *first;
}

void InsertLast(PPNODE first, PPNODE last, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
    newn->data = iNo;
    newn->next = NULL;

    if ((*first == NULL) && (*last == NULL)) // LL is Empty
    {
        *first = newn;
        *last = newn;
    }
    else // LL Contains at least 1 Node
    {
        (*last)->next = newn;
        *last = newn;
    }
    (*last)->next = *first;
}

void InsertAtPos(PPNODE first, PPNODE last, int iNo, int iPos)
{
}

void DeleteFirst(PPNODE FIRST, PPNODE last)
{
}

void DeleteLast(PPNODE FIRST, PPNODE last)
{
}

void DeleteAtPos(PPNODE FIRST, PPNODE last, int iPos)
{
}

void Display(PNODE first, PNODE last)
{
    // Filter for empty LL
    if(first == NULL && last == NULL)
    {
        printf("Linked List is Empty\n");
        return;
    }

    do
    {
        printf("| %d | -> ", first->data);
        first = first->next;
    } while (first != last->next);

    printf("NULL\n");
}

int Count(PNODE first, PNODE last)
{
    int iCount = 0;

    // Filter for empty LL
    if(first == NULL && last == NULL)
    {
        return 0;
    }

    do
    {
        iCount++;
        first = first->next;
    } while (first != last->next);

    return iCount;
}

int main()
{
    PNODE head = NULL;
    PNODE tail = NULL; // $

    int iRet = 0;

    Display(head,tail);

    InsertFirst(&head, &tail, 51);
    InsertFirst(&head, &tail, 21);
    InsertFirst(&head, &tail, 11);

    Display(head, tail);
    iRet = Count(head, tail);
    printf("Number of nodes are : %d\n", iRet);

    InsertLast(&head, &tail, 101);
    InsertLast(&head, &tail, 111);
    InsertLast(&head, &tail, 121);

    Display(head, tail);
    iRet = Count(head, tail);
    printf("Number of nodes are : %d\n", iRet);

    return EXIT_SUCCESS;
}