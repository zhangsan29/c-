#include <stdio.h>

void sum(int begin, int end)
{
  int i;
  int sum = 0;
  for (i = begin; i <= end; i++)
  {
    sum += i;
  }
  printf("%d", sum);
}
// void 返回类型 函数头
// （）括号里面是参数表
// 函数里面是函数体

int main()
{
  sum(1, 9);
}
