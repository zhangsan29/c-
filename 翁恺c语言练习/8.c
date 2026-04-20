#include <stdio.h>

int main()
{
  int a;

  scanf("%d", &a);
  if (a % 5 < 4 && a % 5 > 0)
  {
    printf("Finshing in Day %d", a);
  }
  else
  {
    printf("Drying in Day %d", a);
  }
}