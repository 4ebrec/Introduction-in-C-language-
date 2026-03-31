#include <stdio.h>

int sum(int a, int b);
int mul(int a, int b);
int dif(int a, int b);

int main(void) {
  int x, y;
  char c;
  if (scanf("%d %d%c", &x, &y, &c) != 3 || c != '\n') {
    printf("n/a");
  } else {
    if (y == 0) {
      printf("%d %d %d n/a", sum(x, y), dif(x, y), mul(x, y));
    } else {
      printf("%d %d %d %d", sum(x, y), dif(x, y), mul(x, y), x / y);
    }
  }
  return 0;
}

int sum(int a, int b) { return a + b; }

int dif(int a, int b) { return a - b; }

int mul(int a, int b) { return a * b; }
