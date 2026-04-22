#include <stdio.h>

int main()
{
  int number = 10;
  int x;
  int i = 0;
  int count[number];
  for (i; i < number; i++)
  {
    count[i] = 0;
  }
  scanf("%d", &x);
  while (x != -1)
  {
    count[x]++;
    scanf("%d", &x);
  }
  i = 0;
  for (i; i < number; i++)
  {
    printf("%d:%d\n", i, count[i]);
  }
}
