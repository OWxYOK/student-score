#ifndef STUDENT_H
#define STUDENT_H

#define MAX_NAME_LEN 32
#define MAX_STUDENTS 100

typedef struct {
    int    id;
    char   name[MAX_NAME_LEN];
    double score;
} Student;

/* Fill one student record. */
void student_init(Student *s, int id, const char *name, double score);

/* Print one student record in a fixed-width row. */
void student_print(const Student *s);

#endif /* STUDENT_H */
