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
/*注意点
1.void（）如果里面没参数最好写成void（void）
2.函数里面不能定义函数只能写函数原型
3.函数里的参数只在里面有效到不了外面 有点像作用域

*/