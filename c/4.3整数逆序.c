#include <stdio.h>

int main()
{
  int a;
  int b;
  int c = 0;

  printf("请输入一个数");
  scanf("%d", &a);
  while (a != 0)
  {
    b = a % 10;
    a = a / 10;
    c = b + c * 10;
  }
  printf("%d", c);
}