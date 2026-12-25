#include <stdio.h>
#include <stdlib.h>
#define NMAX 100

int input(int *row, int *col);
void first_m(int row, int col);
void second_m(int row, int col);
void third_m(int row, int col);
void fourth_m(int row, int col);
void output(int matrix[][NMAX], int row, int col);

int main() {
    char ch;
    int row, col, menu, flag;
    if (scanf("%d%c", &menu, &ch) == 2 && ch == '\n' && menu > 0 && menu < 5) {
        flag = input(&row, &col);
        if (flag == 1) {
            switch (menu) {
                case 1:
                    first_m(row, col);
                    break;
                case 2:
                    second_m(row, col);
                    break;
                case 3:
                    third_m(row, col);
                    break;
                case 4:
                    fourth_m(row, col);
                    break;
            }
        }
    }
}

int input(int *row, int *col) {
    char ch1, ch2;
    int flag = 1;
    if (scanf("%d%c%d%c", row, &ch1, col, &ch2) != 4 && ch2 != '\n' && *row <= 0 && *row >= NMAX &&
        *col <= 0 && *col >= NMAX) {
        flag = 0;
    }
    return flag;
}

void first_m(int row, int col) {
    int matrix[NMAX][NMAX];
    int flag = 1;
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            if (scanf("%d", &matrix[i][j]) != 1) {
                flag = 0;
            }
        }
    }
    if (flag == 1) {
        output(matrix, row, col);
    }
}

void second_m(int row, int col) { printf("two %d %d\n", row, col); }

void third_m(int row, int col) { printf("three %d %d\n", row, col); }

void fourth_m(int row, int col) { printf("four %d %d\n", row, col); }

void output(int matrix[][NMAX], int row, int col) {
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            printf("%d", matrix[i][j]);
            if (j < col - 1) {
                printf(" ");
            } else if (i < row - 1) {
                printf(" ");
            }
        }
        putchar('\n');
    }
}