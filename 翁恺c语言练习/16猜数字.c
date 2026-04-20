#include <stdio.h>
// 和取随机数有关的
#include <stdlib.h>
#include <time.h>

int main()
{
  srand(time(0));
  int a = rand(); // 随机取数字
  // printf("%d\n", a % 100); // 得到随机取的数字的十位和个位
  int count = 1;
  int num;
  int N;
  a = a % 100;
  a = 50;
  printf("请输入你要猜的数字,最大次数\n");
  scanf("%d %d", &num, &N);
  while (num != a)
  {
    count++;

    if (num < a)
    {
      printf("Too small\n");
    }
    if (num > a)
    {
      printf("Too big\n");
    }
    printf("继续输入");
    scanf("%d", &num);
  }

  if (count == 1)
  {
    printf("Bingo");
  }
  else if (count <= 3)
  {
    printf("Lucky you");
  }
  else if (count > 3 && count <= N)
  {
    printf("Good guess");
  }
  else
  {
    printf("Game over");
  }
}