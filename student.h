#ifndef STUDENT_H
#define STUDENT_H

/* Student Structure */
typedef struct student
{
    int id;
    char name[50];
    float marks;

} student;

/* Function Declarations */

/* Compare Two Students */
int compare_students(const void *a, const void *b);

/* Display Student Details */
void display_student(void *data);

/* Display All Students */
void display_all_students(void);

#endif