#include <stdio.h>

int main()
{

  while (1)
  {
    char a;
    scanf("%c", &a);
    if (a >= 'a' && a <= 'z')
    {
      a = a - 32;
    }
    else if (a >= 'A' && a <= 'Z')
    {
      a = a + 32;
    }

    if (a == '#')
    {
      break;
    }
    printf("%c", a);
  }

  return 0;
}