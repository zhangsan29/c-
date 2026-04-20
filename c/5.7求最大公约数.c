#include <stdio.h>

int main()
{
  int a, b;
  scanf("%d %d", &a, &b);
  // 第一种枚举法 效率较低
  /*
  int min;
  if (a < b)
  {
    min = a;
  }
  else
  {
    min = b;
  }
  int t;
  int i;
  for (i = 2; i <= min; i++)
  {
    if (a % i == 0 && b % i == 0)
    {
      t = i;
    }
  }
  printf("%d和%d的最大公约数为%d", a, b, t);
  */

  // 第二种辗转相除法
  int temp;
  int t;
  if (a < b)
  {
    temp = a;
    a = b;
    b = temp;
  }
  while (b != 0)
  {
    t = a % b;
    a = b;
    b = t;
    printf("a=%d b=%d t=%d\n", a, b, t);
  }
  printf("%d", a);
}
