#include <stdio.h>

int main()
{
  int a = 1;
  int b = 2;

  printf("a++的值%d\n", a++); // 区别在于整个表达式a++是加以前的值 ++a这个是加完以后的值
  printf("a的值%d\n", a);

  a = 1;
  printf("++a的值%d\n", ++a);
  printf("a的值%d\n", a);
}