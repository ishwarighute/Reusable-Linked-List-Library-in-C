#ifndef LIST_H
#define LIST_H

#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>

/* Linked List Node */
typedef struct list_node
{
    void *data;
    struct list_node *next;

} list_node;

/* Linked List Head */
typedef struct list_head
{
    list_node *head;
    size_t size;

} list_head;

/* Iterator Structure */
typedef struct list_iterator
{
    list_node *current;

} list_iterator;

/* Function Pointer for Comparing Data */
typedef int (*list_compare_fn)(const void *, const void *);

#endif