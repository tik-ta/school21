#include <stdio.h>

int cod(char x[], int n);

int decod(char x[], int n);

int main(int argc, char **argv[]) {
    char x[100];
    int n = sizeof(x);
    fgets(x, n, stdin);
    
    int *argvpr = *argv[1];
    int ipar = *argvpr;
    
    if (argc != 2) {
        printf("n/a\n");
        return 1;
    }
    
    if (ipar == 0) {
        cod(x, n);
    }
    if (ipar == 1) {
        decod(x, n);
    }
}

int cod(char x[], int n) {
    int i = 0;
    while (i < n) {
        if (x[i] == 00) {
            printf("\n");
            break;
        }
        if (i % 2 == 0 && x[i + 2] != 00) {
            printf("%02x ", x[i]);
        }
        else if (i % 2 == 0 && x[i + 2] == 00) {
            printf("%02x", x[i]);
        }

        i++;
    }
}

int decod(char x[], int n) {
    int i = 0;
    while (i < n) {
        if (x[i] == 00) {
            printf("\n");
            break;
        }
        if (i % 2 == 0 && x[i + 2] != 00) {
            printf("%x ", x[i]);
        }
        else if (i % 2 == 0 && x[i + 2] == 00) {
            printf("%x", x[i]);
        }

        i++;
    }
}
