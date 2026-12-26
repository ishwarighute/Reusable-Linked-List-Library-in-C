#include "list.h"

/* Initialize Linked List */
void list_init(list_head *list)
{
    if (list == NULL)
        return;

    list->head = NULL;
    list->size = 0;
}

/* Insert New Node at Front */
int list_insert_front(list_head *list, void *data)
{
    if (list == NULL || data == NULL)
        return 0;

    list_node *new_node = malloc(sizeof(list_node));

    if (new_node == NULL)
        return 0;

    new_node->data = data;
    new_node->next = list->head;

    list->head = new_node;
    list->size++;

    return 1;
}

/* Remove Node */
int list_remove(list_head *list, void *data,
                list_compare_fn compare)
{
    if (list == NULL || compare == NULL || data == NULL)
        return 0;

    list_node *current = list->head;
    list_node *previous = NULL;

    while (current != NULL)
    {
        if (compare(current->data, data) == 0)
        {
            if (previous == NULL)
                list->head = current->next;
            else
                previous->next = current->next;

            free(current);
            list->size--;

            return 1;
        }

        previous = current;
        current = current->next;
    }

    return 0;
}

/* Find Node */
void *list_find(list_head *list, void *data,
                list_compare_fn compare)
{
    if (list == NULL || compare == NULL || data == NULL)
        return NULL;

    list_node *current = list->head;

    while (current != NULL)
    {
        if (compare(current->data, data) == 0)
            return current->data;

        current = current->next;
    }

    return NULL;
}

/* Iterate Through Linked List */
void list_iterate(list_head *list,
                  void (*callback)(void *))
{
    if (list == NULL || callback == NULL)
        return;

    list_node *current = list->head;

    while (current != NULL)
    {
        callback(current->data);
        current = current->next;
    }
}

/* Free All Nodes */
void list_clear(list_head *list)
{
    if (list == NULL)
        return;

    list_node *current = list->head;

    while (current != NULL)
    {
        list_node *temp = current;
        current = current->next;

        free(temp);
    }

    list->head = NULL;
    list->size = 0;
}