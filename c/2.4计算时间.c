#include <stdio.h>

int main()
{
  int hour1 = 0;
  int minuate1 = 0;
  int hour2 = 0;
  int minuate2 = 0;
  int t = 0;
  int h;
  int m;
  scanf("%d,%d", &hour1, &minuate1);
  scanf("%d,%d", &hour2, &minuate2);
  t = minuate2 - minuate1;
  h = hour2 - hour1;
  if (t < 0)
  {
    t = 60 + t;
    h = hour2 - hour1 - 1;
  }
  printf("过去的时间是%d时，%d分\n", h, t);
}