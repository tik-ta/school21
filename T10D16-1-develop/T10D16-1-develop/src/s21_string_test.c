#include "s21_string.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void s21_strlen_test();
void s21_strcmp_test();
int s21_strcpy_test();
int s21_strcat_test();
int s21_strchr_test();

int main() {
    s21_strlen_test();
    s21_strcmp_test();
    s21_strcpy_test();
    s21_strcat_test();
    s21_strchr_test();

    return 0;
}

void s21_strlen_test() {
    char test_1[] = "Some text";
    char test_2[] = "0123456789";
    char test_3[] = "";
    char test_4[] = "Some123456789text";
    char test_5[] = "2.54321";
    char *tests[] = {test_1, test_2, test_3, test_4, test_5};
    int res[] = {9, 10, 0, 17, 7};
    int per = 0;

    for (int i = 0; i < 5; i++) {
        per = s21_strlen(tests[i]);
        printf("input: %s\n", tests[i]);
        printf("output: %d\n", per);
        if (per == res[i]) {
            printf("result: SUCCESS\n");
        } else {
            printf("result: FAIL\n");
        }
    }
    printf("---------------------------\n");
}

void s21_strcmp_test() {
    char comper_1a[] = "Some text";
    char comper_1b[] = "Some text";
    char comper_2a[] = "123456789";
    char comper_2b[] = "123456789";
    char comper_3a[] = "dfsfkjofjlfkm";
    char comper_3b[] = "dfsskgragjqwe";
    char comper_4a[] = "text text";
    char comper_4b[] = "";

    char *tests1[] = {comper_1a, comper_2a, comper_3a, comper_4a};
    char *tests2[] = {comper_1b, comper_2b, comper_3b, comper_4b};
    int per = 0;

    for (int i = 0; i < 4; i++) {
        per = s21_strcmp(tests1[i], tests2[i]);
        printf("input: %s %s\n", tests1[i], tests2[i]);
        printf("output: %d\n", per);
        if (per >= 0) {
            printf("result: SUCCESS\n");
        } else {
            printf("result: FAIL\n");
        }
    }
    printf("---------------------------\n");
}

int s21_strcpy_test() {
    char test_1[] = "\0";
    char test_2[] = "Some text";
    char test_3[] = "123456789";
    char test_4[] = "dfsfkjofjlfkm";
    char test_5[] = "";

    char *tests1[] = {test_1, test_2, test_3, test_4, test_5};
    char *copy = malloc(100);

    for (int i = 0; i < 5; i++) {
        s21_strcpy(copy, tests1[i]);
        printf("input: %s\n", tests1[i]);
        printf("output: %s\n", copy);
        if (copy[0] != '\0') {
            printf("result: SUCCESS\n");
        } else {
            printf("result: FAIL\n");
        }
    }
    free(copy);
    printf("---------------------------\n");
    return 0;
}

int s21_strcat_test() {
    char test_1[] = "\0";
    char test_2[] = "Hello, ";
    char test_3[] = "world";
    char test_4[] = " ";
    char test_5[] = "2024";

    char *tests1[] = {test_1, test_2, test_3, test_4, test_5};
    char *copy = malloc(100);

    for (int i = 0; i < 5; i++) {
        s21_strcat(copy, tests1[i]);
        printf("input: %s\n", tests1[i]);
        printf("output: %s\n", copy);
        if (copy[0] != '\0') {
            printf("result: SUCCESS\n");
        } else {
            printf("result: FAIL\n");
        }
    }
    free(copy);
    printf("---------------------------\n");
    return 0;
}

int s21_strchr_test() {
    char test_1[] = "Hello";

    char test1 = 'h';
    char test2 = 'e';
    char test3 = 'l';
    char test4 = 'g';
    char tests1[] = {test1, test2, test3, test4};

    for (int i = 0; i < 4; i++) {
        char *ch = s21_strchr(test_1, tests1[i]);
        printf("input: %s, %c\n", test_1, tests1[i]);
        printf("output: %s\n", ch);
        if (*ch != '\0') {
            printf("result: SUCCESS\n");
        } else {
            printf("result: FAIL\n");
        }
    }
    printf("---------------------------\n");
    return 0;
}