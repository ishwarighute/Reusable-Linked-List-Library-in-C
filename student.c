#include <stdio.h>
#include <string.h>
#include "student.h"
#include "list.h"

/* Global Student List */
extern list_head students;

/* Compare Two Students Using ID */
int compare_students(const void *a, const void *b)
{
    const student *s1 = (const student *)a;
    const student *s2 = (const student *)b;

    if (s1->id == s2->id)
        return 0;

    return (s1->id < s2->id) ? -1 : 1;
}

/* Display Single Student */
void display_student(void *data)
{
    student *s = (student *)data;

    if (s == NULL)
        return;

    printf("ID: %d | Name: %s | Marks: %.2f\n",
           s->id, s->name, s->marks);
}

/* Display All Students */
void display_all_students(void)
{
    printf("\n========== STUDENT RECORDS ==========\n");

    list_iterate(&students, display_student);

    printf("=====================================\n");
}