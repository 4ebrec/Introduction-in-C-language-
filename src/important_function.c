#include <math.h>
#include <stdio.h>

int main(void) {
  double x;
  char c;
  if (scanf("%lf%c", &x, &c) != 2 || c != '\n') {
    printf("n/a");
  } else {
    if (x == 0) {
      printf("n/a");
    } else {
      double y = 7e-3 * pow(x, 4) +
                 ((22.8 * cbrt(x) - 1e3) * x + 3) / (pow(x, 2) / 2.0) -
                 x * pow(10.0 + x, 2.0 / x) - 1.01;
      if (isnan(y) || isinf(y)) {
        printf("n/a");
      } else {
        printf("%.1f", y);
      }
    }
  }

  return 0;
}