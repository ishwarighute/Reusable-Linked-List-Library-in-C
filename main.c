#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "list.h"
#include "student.h"

/* Global Student List */
list_head students;

/* Main Function */
int main()
{
    /* Initialize Linked List */
    list_init(&students);

    /* Create Student Records */
    student s1 = {101, "Amit", 85.5};
    student s2 = {102, "Rahul", 90.0};
    student s3 = {103, "Priya", 95.5};
    student s4 = {104, "Sneha", 88.0};

    /* Insert Students */
    printf("\nInserting Student Records...\n");

    list_insert_front(&students, &s1);
    list_insert_front(&students, &s2);
    list_insert_front(&students, &s3);
    list_insert_front(&students, &s4);

    /* Display All Students */
    display_all_students();

    /* Search Student */
    student search_student = {102, "", 0};

    student *found = (student *)list_find(
        &students,
        &search_student,
        compare_students
    );

    if (found != NULL)
    {
        printf("\nStudent Found:\n");
        display_student(found);
    }
    else
    {
        printf("\nStudent Not Found!\n");
    }

    /* Delete Student */
    student delete_student = {103, "", 0};

    if (list_remove(&students, &delete_student,
                    compare_students))
    {
        printf("\nStudent with ID 103 deleted successfully.\n");
    }
    else
    {
        printf("\nStudent not found for deletion.\n");
    }

    /* Display After Deletion */
    printf("\nRecords After Deletion:\n");
    display_all_students();

    /* Demonstrate Iteration Macro */
    printf("\nUsing LIST_FOR_EACH Macro:\n");

    student *current;

    LIST_FOR_EACH(student, current, &students)
    {
        printf("ID: %d, Name: %s, Marks: %.2f\n",
               current->id,
               current->name,
               current->marks);
    }

    /* Display List Size */
    printf("\nTotal Students: %zu\n", students.size);

    /* Clear Linked List */
    list_clear(&students);

    printf("\nLinked List Memory Cleared Successfully!\n");

    return 0;
}