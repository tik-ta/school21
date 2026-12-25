#include <stdio.h>
#define NMAX 10

int input(int *a);
void output(int *a);
void sorter(int *a);

int main() {
    int data[NMAX];
    int val_in = input(data);
    if (val_in == 1) {
        sorter(data);
        output(data);
    } else {
        printf("n/a");
    }
    return 0;
}

int input(int *a) {
    char ch;
    int val_in = 1;
    for (int i = 0; i < NMAX; i++) {
        if (scanf("%d%c", &a[i], &ch) != 2 && ch != '\n') {
            val_in = 0;
            break;
        }
    }
    return val_in;
}

void output(int *a) {
    for (int i = 0; i < NMAX; i++) {
        printf("%d", a[i]);
        if (i + 1 != NMAX) {
            printf(" ");
        }
    }
}

void sorter(int *a) {
    for (int i = 0; i < NMAX; i++) {
        for (int j = 0; j < NMAX - 1; j++) {
            if (a[j] > a[j + 1]) {
                int b = a[j];
                a[j] = a[j + 1];
                a[j + 1] = b;
            }
        }
    }
}