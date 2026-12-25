#include "print_module.h"

#include <stdio.h>
#include <time.h>

char print_char(char ch) { return putchar(ch); }

void print_log(char (*print)(char), char *message) {
    time_t current_time;
    struct tm *time_info;
    char timeString[9];  // HH:MM:SS

    time(&current_time);
    time_info = localtime(&current_time);
    strftime(timeString, sizeof(timeString), "%H:%M:%S", time_info);

    for (int i = 0; i < 6; i++) {
        print(message[i]);
    }
    char a[] = " ";
    print(a[0]);
    for (int i = 0; i < 8; i++) {
        print(timeString[i]);
    }
}