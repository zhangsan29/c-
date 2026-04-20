#include <stdio.h>

int main()
{
  int time;
  int a;
  int b;
  int c;
  int minuate;
  int d;
  scanf("%d %d", &time, &minuate);
  a = time / 100;
  b = time % 100;
  c = a * 60 + b;
  d = c + minuate;
  printf("%d\n", (d / 60) * 100 + d % 60);
}