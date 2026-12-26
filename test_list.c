#include <stdio.h>
#include <assert.h>

#include "list.h"

/* Compare Two Integers */
int compare_int(const void *a, const void *b)
{
    int x = *(const int *)a;
    int y = *(const int *)b;

    return (x > y) - (x < y);
}

/* Test Initialization */
void test_list_init(void)
{
    list_head list;

    list_init(&list);

    assert(list.head == NULL);
    assert(list.size == 0);

    printf("Initialization Test: PASSED\n");
}

/* Test Insertion */
void test_list_insert(void)
{
    list_head list;

    int a = 10;
    int b = 20;

    list_init(&list);

    assert(list_insert_front(&list, &a) == 1);
    assert(list_insert_front(&list, &b) == 1);

    assert(list.size == 2);

    printf("Insertion Test: PASSED\n");

    list_clear(&list);
}

/* Test Searching */
void test_list_find(void)
{
    list_head list;

    int a = 10;
    int b = 20;
    int search = 20;

    list_init(&list);

    list_insert_front(&list, &a);
    list_insert_front(&list, &b);

    int *found = (int *)list_find(
        &list, &search, compare_int
    );

    assert(found != NULL);
    assert(*found == 20);

    printf("Search Test: PASSED\n");

    list_clear(&list);
}

/* Test Deletion */
void test_list_remove(void)
{
    list_head list;

    int a = 10;
    int b = 20;
    int remove = 10;

    list_init(&list);

    list_insert_front(&list, &a);
    list_insert_front(&list, &b);

    assert(list_remove(&list, &remove, compare_int) == 1);

    assert(list.size == 1);

    printf("Deletion Test: PASSED\n");

    list_clear(&list);
}

/* Main Testing Function */
int main(void)
{
    printf("\n===== LINKED LIST TESTING =====\n\n");

    test_list_init();
    test_list_insert();
    test_list_find();
    test_list_remove();

    printf("\nAll Tests Passed Successfully!\n");

    return 0;
}