#include <stdio.h>

int main()
{
  int price = 0;
  printf("支付: ");
  scanf("%d", &price);
  int change = 0;
  change = 100 - price;
  printf("找您: %d\n", change);
}