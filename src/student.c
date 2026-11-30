#include <stdio.h>
#include <string.h>
#include "student.h"

void student_init(Student *s, int id, const char *name, double score)
{
    s->id = id;
    snprintf(s->name, MAX_NAME_LEN, "%s", name);
    s->name[MAX_NAME_LEN - 1] = '\0';
    s->score = score;
}

void student_print(const Student *s)
{
    printf("%-6d %-16s %6.1f\n", s->id, s->name, s->score);
}
