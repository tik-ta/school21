#include "data_stat.h"

double max(double *a, int n) {
    int max_v = a[0];
    for (int i = 0; i < n; i++) {
        if (a[i] > max_v) {
            max_v = a[i];
        }
    }
    return max_v;
}

double min(double *a, int n) {
    int min_v = a[0];
    for (int i = 0; i < n; i++) {
        if (a[i] < min_v) {
            min_v = a[i];
        }
    }
    return min_v;
}

double mean(double *a, int n) {
    double sum = 0;
    for (int i = 0; i < n; i++) {
        sum += a[i];
    }
    return sum / n;
}

double variance(double *a, int n) {
    double mean_v = (mean(a, n));
    double sum_sq_dif = 0;
    for (int i = 0; i < n; i++) {
        sum_sq_dif += (a[i] - mean_v) * (a[i] - mean_v);
    }
    return sum_sq_dif / n;
}