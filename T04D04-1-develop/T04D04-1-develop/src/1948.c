#include <stdio.h>

#include <math.h>

int delimeter (int x);

int f_del (int y);

void main() {
    int x;
    if (scanf("%d", &x) == 1) {
        f_del (x);
        delimeter(x, y);
    }
    else {
        printf("n/a\n");
    }
}

int f_del(int y) {
    int de = 0;
    for (int i = 0; i >= y; i += 2) {
        
    }
}

int delimeter(int x, int y) {
    int deli = 0;
    int j = 0;
    while (x > 0) {
        x -= y;
        deli += 1
    }
    if (x < 0) {
        deli = 0;
    }
    return deli;
}
    
 
