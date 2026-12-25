#include <stdio.h>

int sum(int a, int b);

void main() {
  float x, y;
  if (scanf("%f %f", &x, &y) == 2) {
    int a = x;
    int b = y;
    if (x == a && b == y) {
      sum(x, y);
    } else {
      printf("n/a\n");
    }
  } else {
    printf("n/a\n");
  }
}

int sum(int a, int b) {
  if (b == 0) {
    printf("%d %d %d n/a\n", a + b, a - b, a * b);
    return 0;
  } else {
    printf("%d %d %d %d\n", a + b, a - b, a * b, a / b);
    return 0;
  }
}
