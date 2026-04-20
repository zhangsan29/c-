#include <stdio.h>

int main()
{
  int a;
  int a1;
  int a2;
  int b;
  int b2;
  int c;
  int c1 = 1;
  int c2 = 0;
  int x;
  int ten = 1;

  scanf("%d", &x);
  for (a = 1; a < x; a++)
  {
    ten = ten * 10;
  }
  for (b = ten; b <= ten * 10; b++)
  {
    b2 = b;
    c2 = 0;

    for (a1 = 1; a1 <= x; a1++)
    {

      c = b2 % 10;
      c1 = 1;

      for (a2 = 1; a2 <= x; a2++)
      {
        c1 = c * c1;
      }
      b2 = b2 / 10;
      c2 = c2 + c1;
    }
    if (b == c2)
    {
      printf("%d\n", b);
    }
  }
}
