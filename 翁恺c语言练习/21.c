#include <stdio.h>

int main()
{
  int sum = 0;
  int a;
  scanf("%d", &a);
  sum = sum + a;
  while (1)
  {
    int a;
    char b;
    scanf("%c", &b);
    if (b == '=')
    {
      break;
    }
    scanf("%d", &a);
    if (b == '+')
    {
      sum = sum + a;
    }
    else if (b == '-')
    {
      sum = sum - a;
    }
    else if (b == '*')
    {
      sum = sum * a;
    }
    else if (b == '/')
    {
      sum = sum / a;
    }
    else
    {
      break;
    }
  }
  printf("%d", sum);
  return 0;
}