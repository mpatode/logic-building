// Doubly Linked List..

#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
    struct node *prev;  // $ -New line added for Doublly linear Liked List
} NODE, *PNODE, **PPNODE;


int main()
{
    PNODE = NULL;

    return EXIT_SUCCESS;
}