#include <stdio.h>

int max(int a, int b);

int main(void) {
  int x, y;
  char c;
  if (scanf("%d %d%c", &x, &y, &c) != 3 || c != '\n') {
    printf("n/a");
  } else {
    printf("%d", max(x, y));
  }

  return 0;
}
int max(int a, int b) {
  if (a > b) {
    return a;
  }
  return b;
}
