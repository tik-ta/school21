#include <stdio.h>

int max(int a, int b);

void main() {
  float x, y;
  if (scanf("%f %f", &x, &y) == 2) {
    int a = x;
    int b = y;
    if (x == a && b == y) {
      max(x, y);
    } else {
      printf("n/a\n");
    }
  } else {
    printf("n/a\n");
  }
}

int max(int a, int b) {
  int m = a;
  if (b > a) {
    m = b;
  }
  printf("%d\n", m);
}
