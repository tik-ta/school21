#include <stdio.h>
#include <stdlib.h>

#include "../data_libs/data_io.c"
#include "decision.c"

int main() {
    double *data;
    int n;
    char ch;

    if (scanf("%d%c", &n, &ch) == 2 && ch == '\n' && n > 0 && n != 0) {
        data = malloc(sizeof(double) * n);
        int val_in = input(data, n);
        if (val_in == 1) {
            if (make_decision(data, n))
                printf("YES");
            else
                printf("NO");
        } else {
            printf("n/a");
        }
    } else {
        printf("n/a");
    }
    free(data);
    return 0;
}