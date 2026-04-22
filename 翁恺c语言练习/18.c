#include <stdio.h>

int main()
{
  int i;
  int j;
  int a;
  int b;
  int min;
  int gongyue;
  scanf("%d %d", &a, &b);
  printf("原分数%d/%d\n", a, b);
  if (a < b)
  {
    min = a;
  }
  else
  {
    min = b;
  }
  for (i = min; i > 1; i--)
  {

    if (a % i == 0 && b % i == 0)
    {
      gongyue = i;
      break;
    }
  }
  a = a / i;
  b = b / i;
  printf("约分后%d/%d", a, b);
  return 0;
}