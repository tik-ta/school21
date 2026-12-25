#include <stdio.h>
#define NMAX 10

int input(int *buffer, int *length, int *sh);
void output(int *buffer, int length);
void shift(int *buffer, int length, int sh);

int main() {
    int length, sh, buffer[NMAX];
    int val_in = input(buffer, &length, &sh);
    if (val_in == 1) {
        shift(buffer, length, sh);
        output(buffer, length);
    } else {
        printf("n/a");
    }
    return 0;
}

int input(int *buffer, int *length, int *sh) {
    char ch;
    int val_in = 1;
    if (scanf("%d%c", length, &ch) == 2 && ch == '\n' && *length != 0 && *length > 0 && *length <= NMAX) {
        for (int i = 0; i < *length; i++) {
            if (i + 1 == *length) {
                if (scanf("%d%c", &buffer[i], &ch) == 2 && ch == '\n') {
                    break;
                }
            }
            if (scanf("%d", &buffer[i]) != 1) {
                val_in = 0;
            }
        }
    } else {
        val_in = 0;
    }
    if (scanf("%d%c", sh, &ch) != 2 && ch != '\n') {
        val_in = 0;
    }
    return val_in;
}

void output(int *buffer, int length) {
    for (int i = 0; i < length; i++) {
        printf("%d", buffer[i]);
        if (i + 1 != length) {
            printf(" ");
        }
    }
}

void shift(int *buffer, int length, int sh) {
    sh %= length;  // Нормализуем sh, чтобы учесть отрицательные сдвиги
    if (sh < 0) {
        sh += length;
    }
    for (int i = 0; i < sh; i++) {
        int temp = buffer[0];
        for (int j = 0; j < length - 1; j++) {
            buffer[j] = buffer[j + 1];
        }
        buffer[length - 1] = temp;
    }
}