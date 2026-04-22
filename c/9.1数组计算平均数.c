#include <stdio.h>

int main()
{
  int cnt;
  int i = 0;
  scanf("%d", &cnt);
  int x;
  scanf("%d", &x);
  int number[cnt];
  while (x != -1)
  {
    number[i] = x;
    i++;
    scanf("%d", &x);
  }
}
