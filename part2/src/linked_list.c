#include <stdio.h>
#include <stdlib.h>
#include "linked_list.h"

linked_list *create_linked_list()
{
    linked_list *list = (linked_list *)malloc(sizeof(linked_list));
    if (list)
    {
        list->head = NULL;
        list->tail = NULL;
        list->size = 0;
    }
    return list;
}

bool insert_in_order(linked_list *list, void *data, int (*cmp)(const void*, const void*))
{
    if (!list)
    {
        return false;
    }

    node *n = create_node(data);
    if (!n)
    {
        return false;
    }

    if (list->size == 0)
    {
        list->head = n;
        list->tail = n;
        list->size = 1;
        return true;
    }

    node *cur = list->head;
    while (cur && cmp(n->data, cur->data) >= 0)
    {
        cur = cur->next;
    }

    if (!cur)
    {
        n->prev = list->tail;
        list->tail->next = n;
        list->tail = n;
    }
    else if (cur == list->head)
    {
        n->next = list->head;
        list->head->prev = n;
        list->head = n;
    }
    else
    {
        n->prev = cur->prev;
        cur->prev->next = n;
        n->next = cur;
        cur->prev = n;
    }
    list->size++;
    return true;
}

void print_list(linked_list *list, void (*print_function)(void*)) {
    putchar('[');
    node *cur = list->head;
    if (cur != NULL) {
        print_function(cur->data);
        cur = cur->next;
    }
    for ( ; cur != NULL; cur = cur->next) {
        printf(", ");
        print_function(cur->data);
    }
    printf("]\n{length: %lu, head->data: ", list->size);
    list->head != NULL ? print_function(list->head->data) :
                         (void)printf("NULL");
    printf(", tail->data: ");
    list->tail != NULL ? print_function(list->tail->data) :
                         (void)printf("NULL");
    printf("}\n\n");
}

void free_list(linked_list *list, void (*free_data)(void *))
{
    node *cur = list->tail;
    while (cur)
    {
        node *prev = cur->prev;
        free_node(cur, free_data);
        cur = prev;
    }
    free(list);
}