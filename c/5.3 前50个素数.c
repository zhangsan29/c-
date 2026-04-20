#include <stdio.h>

int main()
{
  int a = 2;
  int b;
  int c = 1;
  int s = 0;
  int d = 3;

  while (s < 50)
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
      s++;
    }
    a++;
  }
  printf("\n%d", s);
}
