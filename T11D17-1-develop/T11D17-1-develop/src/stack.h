#ifndef STACK_H
#define STACK_H
#define NMAX 100

#include <stdio.h>
#include <stdlib.h>

typedef struct Stack {
    int data;
    struct Stack* next;
} Stack;

Stack init();
void push(Stack* top, int data);
int pop(Stack* top);
void destroy(Stack* top);


#endif