#include <stdio.h>

float crack(float x, float y);

void main() {
  float x, y;
  if (scanf("%f %f", &x, &y) == 2) {
    crack(x, y);
  } else {
    printf("n/a\n");
  }
}

float crack(float x, float y) {
  if (x * x + y * y < 25) {
    printf("GOTCHA\n");
  } else {
    printf("MISS\n");
  }
}
