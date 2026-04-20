#include <stdio.h>

int main()
{
  int a;
  int b;
  int c = 1;
  for (a = 2; a < 101; a++)
  {
    c = 1;
    for (b = 2; b < a; b++)
    {

      if (a % b == 0)
      {
        c = 0;
        break;
      }
    }
    if (c == 1)
    {
      printf("%d ", a);
    }
  }
}
