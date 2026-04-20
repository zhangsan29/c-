#include <stdio.h>

int main()
{
  int a;
  int b;
  int c;
  scanf("%d", &a);
  b = a / 16;
  c = a % 16;
  printf("%d", b * 10 + c);
}