#include <stdio.h>

int main()
{
  int a = 0;
  int b = 0;
  scanf("%d,%d", &a, &b);
  printf("%d,%d", a, b);
  scanf("%d %d ", &a, &b); // 空格要任意输入一个来填充
  printf("%d,%d", a, b);
}