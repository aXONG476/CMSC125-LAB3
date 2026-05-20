#ifndef CMSC125_LAB3_METRICS_H
#define CMSC125_LAB3_METRICS_H

typedef struct {
    int total_transactions;
    int committed;
    int aborted;
} Metrics;

extern Metrics metrics;

void print_metrics();

#endif //CMSC125_LAB3_METRICS_H