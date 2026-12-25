#include <math.h>
#include <stdio.h>
#include <stdlib.h>

#include "calc.h"
#include "draw.h"
#include "mystack.h"

int main() {
    char **graph = calloc_matrix(HEIGHT, WIDTH + 1);
    struct st *operations = NULL;
    char input_string[80], output_string[80];
    fgets(input_string, 80, stdin);
    parsing(operations, input_string, output_string);
    printf("\n%s\n", output_string);
    HEAD head;
    init(&head);
    init_graph(graph, HEIGHT, WIDTH);
    add_func_for_graph(graph, HEIGHT, WIDTH, output_string, &head);
    draw_graph(graph, HEIGHT);
    free_matrix(graph, HEIGHT);
    return 0;
}