#include <stdio.h>

int main()
{
  int a;
  int n;
  double sum = 0.0;
  int s = 1;
  scanf("%d", &n);
  for (a = 1; a <= n; a++)
  {
    sum += s * 1.0 / a;
    s = -s;
  }
  printf("sum的值%lf", sum);
}
