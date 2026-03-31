#include <stdio.h>

int main(void) {
  double x, y;
  char c;

  if (scanf("%lf %lf%c", &x, &y, &c) != 3 || c != '\n') {
    printf("n/a");
  } else {
    if ((x * x) + (y * y) <= 25.0) {
      printf("GOTCHA");
    } else {
      printf("MISS");
    }
  }
  return 0;
}
