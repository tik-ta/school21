#include <stdio.h>
#include <stdlib.h>

#include "bst.h"

void bst_tests();
// void test_bstree_insert();

int main() { bst_tests(); }

void bst_tests() {
    int test1 = 10;
    printf("%d\n", test1);
    t_btree* newNode = bstree_create_node(test1);
    printf("%d\n", newNode->item);
    if (newNode != NULL && newNode->item == test1 && newNode->left == NULL && newNode->right == NULL) {
        printf("SUCCESS\n");
    } else {
        printf("FAIL\n");
    }
    free(newNode);
    int test2 = 45;
    printf("%d\n", test2);
    t_btree* newNode2 = bstree_create_node(test2);
    printf("%d\n", newNode2->item);
    if (newNode2 != NULL && newNode2->item == test2 && newNode2->left == NULL && newNode2->right == NULL) {
        printf("SUCCESS\n");
    } else {
        printf("FAIL\n");
    }
    free(newNode2);
}

// void test_bstree_insert() {
//     for (int i=0; i<count; i++){
//         printf("%d", values[i]);
//     }
//     t_btree *root = NULL;
//     for (int i = 0; i < count; ++i) {
//         bstree_insert(&root, values[i], cmpf);
//     }
// }