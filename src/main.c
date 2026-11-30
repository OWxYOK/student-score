#include <stdio.h>
#include "student.h"
#include "stats.h"

int main(void)
{
    Student list[MAX_STUDENTS];
    int count = 0;
    int i;

    student_init(&list[count++], 1001, "Alice",  92.5);
    student_init(&list[count++], 1002, "Bob",    78.0);
    student_init(&list[count++], 1003, "Cindy",  85.5);
    student_init(&list[count++], 1004, "David",  66.0);
    student_init(&list[count++], 1005, "Eva",    88.0);

    printf("===== Student Score Report =====\n");
    printf("ID     NAME               SCORE\n");
    printf("---------------------------------\n");
    for (i = 0; i < count; i++) {
        student_print(&list[i]);
    }
    printf("---------------------------------\n");
    printf("count   : %d\n", count);
    printf("average score : %.2f\n", stats_average(list, count));
    printf("max     : %.1f\n", stats_max(list, count));
    printf("min     : %.1f\n", stats_min(list, count));
    printf("pass(>=60): %d\n", stats_pass_count(list, count, 60.0));

    return 0;
}
