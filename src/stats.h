#ifndef STATS_H
#define STATS_H

#include "student.h"

double stats_average(const Student *list, int count);
double stats_max(const Student *list, int count);
double stats_min(const Student *list, int count);

#endif /* STATS_H */
