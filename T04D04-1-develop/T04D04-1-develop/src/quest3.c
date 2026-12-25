#include <stdio.h>

int fib(int n);

int main() {
    int n;
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("n/a\n");
        return 1;
    }

    int result = fib(n);
    if (result == -1) {
        printf("n/a\n");
    } else {
        printf("%d\n", result);
    }

    return 0;
}

int fib(int n) {
    if (n < 0) {
        return 1;
    } else if (n == 0) {
        return 0;
    } else if (n == 1) {
        return 1;
    } else {
        return fib(n - 1) + fib(n - 2);
    }
}
