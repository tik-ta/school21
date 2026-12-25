#include <ncurses.h>
#include <stdio.h>
#include <unistd.h>
#define ROWS_MAX 25
#define COLUMNS_MAX 80

void output(int field[][COLUMNS_MAX]);
int mySum(int field[][COLUMNS_MAX], int posY, int posX);
void isLife(int oldField[][COLUMNS_MAX], int newField[][COLUMNS_MAX]);
void copyField(int oldField[][COLUMNS_MAX], int newField[][COLUMNS_MAX]);
void input(int field[][COLUMNS_MAX]);
int isOver();
int main() {
    int oldField[ROWS_MAX][COLUMNS_MAX] = {};
    int newField[ROWS_MAX][COLUMNS_MAX] = {};

    int speed = 100000;

    int flag = 0;
    initscr();
    nodelay(stdscr, true);

    input(oldField);
    if (!freopen("/dev/tty", "r", stdin)) perror("/dev/tty");

    while (flag == 0) {
        char choice = getch();
        if (choice == '+' && speed != 50000) {
            speed -= 50000;
        }
        if (choice == '-') {
            speed += 50000;
        }
        if (isOver(oldField) == 0) {
            flag = 1;
        }
        clear();
        isLife(oldField, newField);
        copyField(oldField, newField);
        output(newField);
        usleep(speed);
    }
    printw("GAME OVER");
    endwin();
    return 0;
}

void input(int field[][COLUMNS_MAX]) {
    for (int i = 0; i < ROWS_MAX; i++) {
        for (int j = 0; j < COLUMNS_MAX; j++) {
            scanf("%d", &field[i][j]);
        }
    }
}
void output(int field[][COLUMNS_MAX]) {
    for (int i = 0; i < ROWS_MAX; i++) {
        for (int j = 0; j < COLUMNS_MAX; j++) {
            if (field[i][j] == 0) {
                printw("-");
            } else {
                printw("o");
            }
        }
        printw("\n");
    }
}

void isLife(int oldField[][COLUMNS_MAX], int newField[][COLUMNS_MAX]) {
    for (int i = 0; i < ROWS_MAX; i++) {
        for (int j = 0; j < COLUMNS_MAX; j++) {
            int sum = mySum(oldField, i, j);

            if (oldField[i][j] == 0 && sum == 3) {
                newField[i][j] = 1;
            } else if (oldField[i][j] == 1 && (sum == 2 || sum == 3)) {
                newField[i][j] = 1;
            } else {
                newField[i][j] = 0;
            }
        }
    }
}

void copyField(int oldField[][COLUMNS_MAX], int newField[][COLUMNS_MAX]) {
    for (int i = 0; i < ROWS_MAX; i++) {
        for (int j = 0; j < COLUMNS_MAX; j++) {
            oldField[i][j] = newField[i][j];
        }
    }
}
int mySum(int field[][COLUMNS_MAX], int posY, int posX) {
    int sum = 0;
    for (int i = -1; i <= 1; i++) {
        for (int j = -1; j <= 1; j++) {
            if (i == 0 && j == 0) continue;
            int y = (posY + i + ROWS_MAX) % ROWS_MAX;
            int x = (posX + j + COLUMNS_MAX) % COLUMNS_MAX;
            sum += field[y][x];
        }
    }
    return sum;
}

int isOver(int field[][COLUMNS_MAX]) {
    int flag = 0;
    for (int i = 0; i < ROWS_MAX; i++) {
        for (int j = 0; j < COLUMNS_MAX; j++) {
            if (field[i][j] == 1) {
                flag = 1;
            }
        }
    }
    return flag;
}
