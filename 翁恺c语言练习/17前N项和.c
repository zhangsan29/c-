#include <stdio.h>

int main()
{
  int i;
  double sum = 2.00;
  int a;
  int s = 2;
  int x = 1;
  int x1 = 1;
  scanf("%d", &a);
  for (i = 2; i <= a; i++)
  {
    x = s;
    s = s + x1;
    x1 = x;
    sum += (double)s / x;
  }
  printf("%.2lf", sum); // 保留2位
}