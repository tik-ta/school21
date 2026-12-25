#include "data_io.h"

int input(double *data, int n) {
    char ch;
    int val_in = 1;
    for (int i = 0; i < n; i++) {
        scanf("%lf%c", &data[i], &ch);
        if (i + 1 == n && ch != '\n') {
            val_in = 0;
        }
    }
    return val_in;
}

void output(double *data, int n) {
    for (int i = 0; i < n; i++) {
        printf("%.2f", data[i]);
        if (i + 1 != n) {
            printf(" ");
        }
    }
}
