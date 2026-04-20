#include <stdio.h>

int main()
{
  int num;
  int new;
  int a;
  int b;
  int c;
  scanf("%d", &num);
  a = num / 100;
  b = num / 10 % 10;
  c = num % 10;
  new = c * 100 + b * 10 + a;
  printf("%d\n", new);
}