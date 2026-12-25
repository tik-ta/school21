#ifndef MYSTACK_H
#define MYSTACK_H

struct st {
    char c;
    struct st *next;
};
struct st *push(struct st *, char);
char delete (struct st **);
int priority(char);
void parsing(struct st *operations, char *input_str, char *output_str);

#endif  // MYSTACK_H