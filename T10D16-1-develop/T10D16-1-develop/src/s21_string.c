#include "s21_string.h"

int s21_strlen(const char *str) {
    int length = 0;

    while (*str != '\0') {
        length++;
        str++;
    }

    return length;
}

int s21_strcmp(const char *str1, const char *str2) {
    int cmp = 0;
    while (*str1 != '\0') {
        if (*str1 != *str2) {
            cmp = *str1 - *str2;
            break;
        }
        str1++;
        str2++;
    }

    return cmp;
}

void s21_strcpy(char *dest, const char *src) {
    int i = 0;

    while (i != s21_strlen(src)) {
        dest[i] = src[i];
        i++;
    }

    dest[i] = '\0';
}

void s21_strcat(char *dest, const char *src) {
    while (*dest != '\0') {
        dest++;
    }

    while (*src != '\0') {
        *dest = *src;
        dest++;
        src++;
    }

    *dest = '\0';
}

char *s21_strchr(const char *str, char ch) {
    const char *per = NULL;
    while (*str != '\0') {
        if (*str == ch) {
            per = str;
            break;
        }
        str++;
    }
    return (char *)per;
}