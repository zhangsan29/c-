#include <stdio.h>

int main()
{
  int t2;
  int a;
  int b;
  int t1;
  int c;
  int d;
  scanf("%d:%d", &a, &b);
  if (a < 12)
  {
    printf("%d:%dAM", a, b);
  }
  else if (a == 12)
  {
    printf("%d:%dAM", a - 12, b);
  }
  else if (a < 24 && a > 12)
  {
    a = a - 12;
    printf("%d:%dPM", a, b);
  }
  else
  {
    printf("%d:%dPM", a - 24, b);
  }
}