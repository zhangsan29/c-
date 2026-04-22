#include <stdio.h>

int main()
{
  int i;
  int j;
  float a1;
  float a2;
  char x;
  scanf("%f %d %c %f", &a1, &i, &x, &a2);
  printf("%c %d %.2f %.2f", x, i, a1, a2);

  return 0;
}