/*
    Search module for the desired value from data array.

    Returned value must be:
        - "even"
        - ">= mean"
        - "<= mean + 3 * sqrt(variance)"
        - "!= 0"

        OR

        0
*/

#include <math.h>
#include <stdio.h>
#define NMAX 10

int input(int *a, int *n);
// void output(int *a, int *n);
int max(int *a, int *n);
int min(int *a, int *n);
double mean(int *a, int *n);
double variance(int *a, int *n);
int search(int *a, int *n);

int main() {
    int n, data[NMAX];
    int val_in = input(data, &n);
    if (val_in == 1) {
        // output(data, &n);
        printf("%d", search(data, &n));
    } else {
        printf("n/a");
    }
    return 0;
}

int input(int *a, int *n) {
    char ch;
    int val_in = 1;
    if (scanf("%d%c", n, &ch) == 2 && ch == '\n') {
        if (*n > -*n) {
            for (int *p = a; p - a < *n; p++) {
                if (p - a + 1 == *n) {
                    if (scanf("%d%c", p, &ch) == 2 && ch == '\n') {
                        break;
                    }
                }
                if (scanf("%d", p) != 1) {
                    val_in = 0;
                }
            }
        } else {
            val_in = 0;
        }
    } else {
        val_in = 0;
    }
    return val_in;
}

// void output(int *a, int *n) {
//   for (int i = 0; i < *n; i++) {
//     printf("%d", a[i]);
//     if (i + 1 != *n) {
//       printf(" ");
//     }
//   }
// }

int max(int *a, int *n) {
    int max_v = -2147483648;
    for (int i = 0; i < *n; i++) {
        if (a[i] > max_v) {
            max_v = a[i];
        }
    }
    return max_v;
}

int min(int *a, int *n) {
    int min_v = 2147483647;
    for (int i = 0; i < *n; i++) {
        if (a[i] < min_v) {
            min_v = a[i];
        }
    }
    return min_v;
}

double mean(int *a, int *n) {
    double sum = 0;
    for (int i = 0; i < *n; i++) {
        sum += a[i];
    }
    return sum / *n;
}

double variance(int *a, int *n) {
    double mean_v = (mean(a, n));
    double sum_sq_dif = 0;
    for (int i = 0; i < *n; i++) {
        sum_sq_dif += (a[i] - mean_v) * (a[i] - mean_v);
    }
    return sum_sq_dif / *n;
}

int search(int *a, int *n) {
    double mean_v = mean(a, n);
    double variance_v = variance(a, n);
    double limit = mean_v + 3 * sqrt(variance_v);

    for (int i = 0; i < *n; i++) {
        if (a[i] % 2 == 0 && a[i] >= mean_v && a[i] <= limit && a[i] != 0) {
            return a[i];
        }
    }
    return 0;
}