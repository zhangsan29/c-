#include <stdio.h>
// 和取随机数有关的
#include <stdlib.h>
#include <time.h>

int main()
{
  srand(time(0));
  int a = rand(); // 随机取数字
  // printf("%d\n", a % 100); // 得到随机取的数字的十位和个位
  int count;
  int num;
  a = a % 100;
  printf("请输入你要猜的数字\n");
  do
  {

    scanf("%d", &num);
    count++;
    if (num == a)
    {
      printf("你猜对了");
    }
    else if (num > a)
    {
      printf("你猜大了");
    }
    else
    {
      printf("你猜小了");
    }
  } while (num != a);
}