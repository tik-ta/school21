/*------------------------------------
        Здравствуй, человек!
        Чтобы получить ключ
        поработай с комментариями.
-------------------------------------*/

#include <stdio.h>
#define NMAX 10

int input(int *buffer, int *length);
void output(int *numbers, int number);
int sum_numbers(int *buffer, int length);
int find_numbers(int *buffer, int length, int number, int *numbers);

/*------------------------------------
        Функция получает массив данных
        через stdin.
        Выдает в stdout особую сумму
        и сформированный массив
        специальных элементов
        (выбранных с помощью найденной суммы):
        это и будет частью ключа
-------------------------------------*/
int main() {
    int length, number, buffer[NMAX], numbers[NMAX];
    int val_in = input(buffer, &length);
    if (val_in == 1) {
        number = sum_numbers(buffer, length);
        output(numbers, find_numbers(buffer, length, number, numbers));
    } else {
        printf("n/a");
    }
    return 0;
}

int input(int *buffer, int *length) {
    char ch;
    int val_in = 1;
    if (scanf("%d%c", length, &ch) == 2 && ch == '\n') {
        if (*length > 0 && *length <= NMAX) {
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
    } else {
        val_in = 0;
    }
    return val_in;
}

/*------------------------------------
        Функция должна находить
        сумму четных элементов
        с 0-й позиции.
-------------------------------------*/
int sum_numbers(int *buffer, int length) {
    int sum = 0;
    for (int i = 0; i < length; i++) {
        if (buffer[i] % 2 == 0) {
            sum += buffer[i];
        }
    }
    printf("%d\n", sum);
    return sum;
}

/*------------------------------------
        Функция должна находить
        все элементы, на которые нацело
        делится переданное число и
        записывает их в выходной массив.
-------------------------------------*/
int find_numbers(int *buffer, int length, int number, int *numbers) {
    int j = 0;
    for (int i = 0; i < length; i++) {
        if (buffer[i] != 0 && number % buffer[i] == 0) {
            numbers[j] = buffer[i];
            j++;
        }
    }
    return j;
}

void output(int *numbers, int number) {
    for (int i = 0; i < number; i++) {
        printf("%d", numbers[i]);
        if (i + 1 != number) {
            printf(" ");
        }
    }
}
