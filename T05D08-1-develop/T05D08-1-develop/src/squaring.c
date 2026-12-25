#include <stdio.h>
#define NMAX 10

int input(int *a, int *n);
void output(int *a, int *n);
void squaring(int *a, int *n);

int main() {
    int n, data[NMAX];
    int val_in = input(data, &n);
    if (val_in == 1) {
        squaring(data, &n);
        output(data, &n);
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

void output(int *a, int *n) {
    for (int i = 0; i < *n; i++) {
        printf("%d", a[i]);
        if (i + 1 != *n) {
            printf(" ");
        }
    }
}

void squaring(int *a, int *n) {
    for (int i = 0; i < *n; i++) {
        a[i] = a[i] * a[i];
    }
}
