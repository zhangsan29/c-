#include <stdio.h>

int main()
{
  int a = 1;
  int b = 2;
  int t;
  t = a;
  a = b;
  b = t;
  printf("a的值%d,b的值%d\n", a, b);
}