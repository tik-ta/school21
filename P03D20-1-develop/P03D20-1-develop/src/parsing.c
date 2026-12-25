#include <stdio.h>

#include "mystack.h"

void parsing(struct st *operations, char *input_str, char *output_str) {
    int point = 0;
    for (int i = 0; input_str[i] != '\0'; i++) {
        if (input_str[i] == ')') {
            while ((operations->c) != '(') output_str[point++] = delete (&operations);
            delete (&operations);  // Операция удаления сиволов из стека до символа (
        }
        if ((input_str[i] >= '0' && input_str[i] <= '9') || input_str[i] == 'x')
            output_str[point++] = input_str[i];  // Если символ является числом или х, то добавляется в стек
        if (input_str[i] == 's' && input_str[i + 1] == 'i' &&
            input_str[i + 2] == 'n') {  //проверка не является ли переданная строка sin
            if (operations == NULL) {
                operations = push(operations, 's');  // если стек пуст добавляем в него "s"
            } else if (priority(operations->c) < priority('s'))
                operations =
                    push(operations,
                         's');  // если приоритет sin ниже приоритета на вершине стека, "s" добавляется в стек
            else {
                while ((operations != NULL) && (priority(operations->c) >= priority('s')))
                    output_str[point++] = delete (&operations);
                operations = push(operations, 's');
            }  // пока sin не станет ниже приоритета операции на вершине стека operations, символы из стека
               // переносятся в output_str, затем "s" добавляется в стек.
            i += 3;  // пропуск i и n
        }
        if (input_str[i] == 'c' && input_str[i + 1] == 'o' &&
            input_str[i + 2] == 's') {  //проверка не является ли переданная строка cos
            if (operations == NULL)
                operations = push(operations, 'c');  // если стек пуст добавляем в него "c"
            else if (priority(operations->c) < priority('c'))
                operations =
                    push(operations,
                         'c');  // если приоритет cos ниже приоритета на вершине стека, "c" добавляется в стек
            else {
                while ((operations != NULL) && (priority(operations->c) >= priority('c')))
                    output_str[point++] = delete (&operations);
                operations = push(operations, 'c');
            }  // пока cos не станет ниже приоритета операции на вершине стека operations, символы из стека
               // переносятся в output_str, затем "c" добавляется в стек.
            i += 3;  // пропуск o и s
        }
        if (input_str[i] == 't' && input_str[i + 1] == 'g') {  //проверка не является ли переданная строка tg
            if (operations == NULL)
                operations = push(operations, 't');
            else if (priority(operations->c) < priority('t'))
                operations = push(operations, 't');
            else {
                while ((operations != NULL) && (priority(operations->c) >= priority('t')))
                    output_str[point++] = delete (&operations);
                operations = push(operations, 't');
            }
            i += 2;
        }
        if (input_str[i] == 'c' && input_str[i + 1] == 't' &&
            input_str[i + 2] == 'g') {  //проверка не является ли переданная строка ctg
            if (operations == NULL)
                operations = push(operations, 'g');
            else if (priority(operations->c) < priority('g'))
                operations = push(operations, 'g');
            else {
                while ((operations != NULL) && (priority(operations->c) >= priority('g')))
                    output_str[point++] = delete (&operations);
                operations = push(operations, 'g');
            }
            i += 3;
        }
        if (input_str[i] == 's' && input_str[i + 1] == 'q' && input_str[i + 2] == 'r' &&
            input_str[i + 3] == 't') {  //проверка не является ли переданная строка sqr
            if (operations == NULL)
                operations = push(operations, 'q');
            else if (priority(operations->c) < priority('q'))
                operations = push(operations, 'q');
            else {
                while ((operations != NULL) && (priority(operations->c) >= priority('q')))
                    output_str[point++] = delete (&operations);
                operations = push(operations, 'q');
            }
            i += 4;
        }
        if (input_str[i] == 'l' && input_str[i + 1] == 'n') {  //проверка не является ли переданная строка ln
            if (operations == NULL)
                operations = push(operations, 'l');
            else if (priority(operations->c) < priority('l'))
                operations = push(operations, 'l');
            else {
                while ((operations != NULL) && (priority(operations->c) >= priority('l')))
                    output_str[point++] = delete (&operations);
                operations = push(operations, 'l');
            }
            i += 2;
        }
        if (input_str[i] == '(')
            operations = push(operations, '(');  //проверка не является ли переданная строка (
        if (input_str[i] == '+' || input_str[i] == '-' || input_str[i] == '/' ||
            input_str[i] == '*') {  //проверка не является ли переданная строка математическим оператором
            if (operations == NULL)
                operations = push(operations, input_str[i]);
            else if (priority(operations->c) < priority(input_str[i]))
                operations = push(operations, input_str[i]);
            else {
                while ((operations != NULL) && (priority(operations->c) >= priority(input_str[i])))
                    output_str[point++] = delete (&operations);
                operations = push(operations, input_str[i]);
            }
        }
    }

    while (operations != NULL) output_str[point++] = delete (&operations);
    output_str[point] = '\0';
}