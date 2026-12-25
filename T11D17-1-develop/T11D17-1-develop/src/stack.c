#include "stack.h"

void init(Stack** top) { *top = NULL; }

void push(Stack* top, int data) {
    Stack* new = malloc(sizeof(Stack));
    new->data = data;
    new->next = top;
    top = new;
}

int pop(Stack* top) {
    if (top == NULL) {
        return -1;
    }
    Stack* temp = top->next;
    free(top);
    return temp;
}

void destroy(Stack* top) {
    while (top != NULL) {
        pop(top);
    }
}