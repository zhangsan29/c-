#include <stdio.h>

int main()
{
  int a;
  int sum = 0;
  double average;
  int count = 0;
  printf("请输入一个数");
  scanf("%d", &a);

  while (a != -1)
  {

    sum = sum + a;
    printf("继续输入");
    scanf("%d", &a);

    count++;
  };
  average = sum / count;
  printf("输入了%d个数字,求和为%d，平均数为%lf", count, sum, average);
}