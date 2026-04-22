#include <stdio.h>

int main()
{
  int a;
  scanf("%d", &a);
  int sum = 0;
  while (a / 10 != 0)
  {
    sum = a % 10 + sum;
    a = a / 10;
  }
  sum = sum + a;
  printf("%d\n", sum);
  int t = 0;
  while (sum > 0)
  {

    t = t * 10 + sum % 10;
    sum = sum / 10;
  }
  printf("%d\n", t);
  int b;
  

  return 0;
}