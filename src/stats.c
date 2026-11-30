#include "stats.h"

double stats_average(const Student *list, int count)
{
    int i;
    double sum = 0.0;

    for (i = 0; i < count; i++) {
        sum += list[i].score;
    }
    return sum / count;
}

double stats_max(const Student *list, int count)
{
    int i;
    double best = list[0].score;

    for (i = 1; i < count; i++) {
        if (list[i].score > best) {
            best = list[i].score;
        }
    }
    return best;
}

double stats_min(const Student *list, int count)
{
    int i;
    double worst = list[0].score;

    for (i = 1; i < count; i++) {
        if (list[i].score < worst) {
            worst = list[i].score;
        }
    }
    return worst;
}

int stats_pass_count(const Student *list, int count, double pass_line)
{
    int i;
    int passed = 0;

    for (i = 0; i < count; i++) {
        if (list[i].score >= pass_line) {
            passed++;
        }
    }
    return passed;
}

int stats_excellent_count(const Student *list, int count, double line)
{
    int i;
    int n = 0;

    for (i = 0; i < count; i++) {
        if (list[i].score >= line) {
            n++;
        }
    }
    return n;
}
