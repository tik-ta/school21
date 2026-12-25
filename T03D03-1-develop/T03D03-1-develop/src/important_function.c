#include <stdio.h>

#include <math.h>

float i_func(float x);

void main() {
  float x;
  if (scanf("%f", &x) == 1) {
    i_func(x);
  } else {
    printf("n/a\n");
  }
}

float i_func(float x) {
  float y;
  y = 7e-3 * pow(x, 4) + ((22.8 * pow(x, 1 / 3) - 1e3) * x + 3) / (x * x / 2) -
      x * pow(10 + x, 2 / x) - 1.01;
  printf("%.1lf\n", y);
}
