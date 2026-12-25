#include <stdio.h>
#include <stdlib.h>
#define NMAX 10

int input(int *a, int length);
void output(int *a, int length);
void sorter(int *a, int length);

int main() {
    char ch;
    int length;
    if (scanf("%d%c", &length, &ch) == 2 && ch == '\n' && length != 0 && length > 0) {
        int *data = malloc(sizeof(int) * length);
        int val_in = input(data, length);
        if (val_in == 1) {
            sorter(data, length);
            output(data, length);
        } else {
            printf("n/a");
        }
    } else {
        printf("n/a");
    }
    return 0;
}

int input(int *data, int length) {
    char ch;
    int val_in = 1;
    for (int i = 0; i < length; i++) {
        scanf("%d%c", &data[i], &ch);
        if (i + 1 == length && ch != '\n') {
            val_in = 0;
        }
    }
    return val_in;
}

void output(int *a, int length) {
    for (int i = 0; i < length; i++) {
        printf("%d", a[i]);
        if (i + 1 != length) {
            printf(" ");
        }
    }
    free(a);
}

void sorter(int *a, int length) {
    for (int i = 0; i < length; i++) {
        for (int j = 0; j < length - 1; j++) {
            if (a[j] > a[j + 1]) {
                int b = a[j];
                a[j] = a[j + 1];
                a[j + 1] = b;
            }
        }
    }
}