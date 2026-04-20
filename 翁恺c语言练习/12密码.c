#include <stdio.h>

int main()
{
  int a;
  int x;
  scanf("%d", &x);
  int b;
  int c;
  int d;
  int p = 0;
  for (a = x; a < x + 4; a++)
  {
    for (b = x; b < x + 4; b++)
    {
      if (b == a)
      {
        continue;
      }
      for (c = x; c < x + 4; c++)
      {
        if (c == a || c == b)
        {
          continue;
        }
        printf("%d%d%d", a, b, c);
        p++;
        if (p % 6 != 0)
        {
          printf(" ");
        }
      }
    }
    printf("\n");
  }
}