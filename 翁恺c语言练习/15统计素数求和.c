#include <stdio.h>

int main()
{
  int a, b;
  scanf("%d %d", &a, &b);
  int i;
  int sum = 0;
  int count = 0;
  int j = 2;
  int min;
  int max;
  if (a < b)
  {
    min = a;
    max = b;
  }
  else
  {
    min = b;
    max = a;
  }
  i = min;
  while (i <= max)
  {
    j = 2;
    while (j < i)
    {
      if (i % j == 0)
      {
        break;
      }
      j++;
    }
    if (j == i)
    {
      count++;
      sum += i;
    }

    i++;
  }
  printf("%d  %d", count, sum);
}