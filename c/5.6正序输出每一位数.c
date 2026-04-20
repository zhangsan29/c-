#include <stdio.h>

int main()
{
  int n;
  int n1;
  int x1;
  int x;
  int count = 0;
  scanf("%d", &n);
  n1 = n;
  /*while (n != 0)
  {
    x1 = n % 10;
    n = n / 10;
    printf("%d ", x1);
  }*/
  // 这是逆序输出
  while (n != 0)
  {
    count++;
    n = n / 10;
  }
  int count1 = count;
  printf("%d\n", count);
  int beichushu = 1;
  while (count != 1)
  {
    count--;
    beichushu *= 10;
  }
  printf("%d\n", beichushu);
  while (beichushu != 0)
  {
    x = n1 / beichushu;
    n1 = n1 % beichushu;
    beichushu = beichushu / 10;
    count1--;
    printf("%d", x);
    if (count1 == 0)
    {
      printf("\n");
    }
    else
    {
      printf(" ");
    }
  }
}
