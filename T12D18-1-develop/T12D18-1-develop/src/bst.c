#include "bst.h"

#include <stdio.h>
#include <stdlib.h>

t_btree* bstree_create_node(int item) {
    t_btree* newNode = (t_btree*)malloc(sizeof(t_btree));

    // Проверка на успешное выделение памяти
    if (newNode == NULL) {
        perror("Ошибка выделения памяти!");
        exit(EXIT_FAILURE);
    }

    // Инициализация полей узла
    newNode->item = item;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// int cmpf(int a, int b) {
//     return a - b;
// }

// void bstree_insert(t_btree **root, int item, int (*cmpf)(int, int)) {
//     if (*root == NULL) {
//         *root = bstree_create_node(item);
//         return;
//     }

//     t_btree *current = *root;
//     t_btree *parent = NULL;

//     while (current != NULL) {
//         parent = current;

//         if (cmpf(item, current->item) < 0) {
//             current = current->left;
//         } else {
//             current = current->right;
//         }
//     }

//     if (cmpf(item, parent->item) < 0) {
//         parent->left = createNode(item);
//     } else {
//         parent->right = createNode(item);
//     }
// }