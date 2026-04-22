#include <stdio.h>

int main()
{
  int i = 0;
  while (1)
  {
    char a;
    scanf("%c", &a);

    if (a == ' ')
    {
      printf("%d ", i);
      i = 0;
      continue;
    }
    else if (a == '.')
    {
      printf("%d", i);
      break;
    }
    else
    {
      i++;
    }
  }

  return 0;
}