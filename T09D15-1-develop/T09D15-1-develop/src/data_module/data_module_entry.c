#include <stdio.h>
#include <stdlib.h>

#include "../data_libs/data_io.c"
#include "data_process.c"

int main() {
    double *data;
    int n;
    char ch;

    // Don`t forget to allocate memory !

    if (scanf("%d%c", &n, &ch) == 2 && ch == '\n' && n > 0) {
        data = malloc(sizeof(double) * n);
        int val_in = input(data, n);
        if (val_in == 1) {
            if (normalization(data, n)) {
                output(data, n);
            }

            else {
                printf("ERROR");
            }
        } else {
            printf("n/a");
        }
    } else {
        printf("n/a");
    }
    free(data);
    return 0;
}