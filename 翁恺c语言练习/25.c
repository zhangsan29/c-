#include <stdio.h>

int main()
{
  int a;
  int ge;
  scanf("%d", &a);
  ge = a;
  int bai = ge;
  bai = bai / 100;
  for (bai; bai >= 1; bai--)
  {
    printf("B");
  }
  int shi = ge;
  shi = shi / 10 % 10;
  for (shi; shi >= 1; shi--)
  {
    printf("S");
  }
  ge = a % 10;
  int i = 1;
  for (ge; ge >= 1; ge--)
  {
    printf("%d", i++);
  }

  return 0;
}