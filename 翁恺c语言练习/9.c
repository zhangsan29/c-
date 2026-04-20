#include <stdio.h>

int main()
{
  int a;
  int b;
  int c;

  scanf("%d %d %d", &a, &b, &c);
  if (a == b)
  {
    printf("c");
  }
  else
  {
    if (a == c)
    {
      printf("b");
    }
    else
    {
      printf("a");
    }
  }
}