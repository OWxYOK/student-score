#ifndef STATS_H
#define STATS_H

#include "student.h"

double stats_average(const Student *list, int count);
double stats_max(const Student *list, int count);
double stats_min(const Student *list, int count);
int stats_pass_count(const Student *list, int count, double pass_line);
int stats_excellent_count(const Student *list, int count, double line);

#endif /* STATS_H */
