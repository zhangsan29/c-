#include <stdio.h>

int main()
{
  int a;
  int b = 1;
  scanf("%d", &a);
  for (int i = 2; i < a; i++)
  {
    if (a % i == 0)
    {
      b = 0;
      break; // break可以跳出循环 coutiune跳出这一次循环执行下一次循环
    }
  }
  if (b == 1)
  {
    printf("是素数");
  }
  else
  {
    printf("不是素数");
  }
}
// 判断是否为素数