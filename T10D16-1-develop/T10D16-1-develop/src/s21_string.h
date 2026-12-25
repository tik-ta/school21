#ifndef S21_STRLEN_H
#define S21_STRLEN_H

#include <stddef.h>

int s21_strlen(const char *str);
int s21_strcmp(const char *str1, const char *str2);
void s21_strcpy(char *dest, const char *src);
void s21_strcat(char *dest, const char *src);
char *s21_strchr(const char *str, char ch);

#endif