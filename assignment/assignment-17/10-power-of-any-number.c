#include <stdio.h>
int power_N(int n, int y);
int main()
{
  int n, y;
  printf("Enter a number");
  scanf("%d", &n);
  printf("Enter a power");
  scanf("%d", &y);
  int res = power_N(n, y);
  printf("%d", res);
  return 0;
}
int power_N(int n, int y)
{
  if (y == 1)
    return n;
  return n * power_N(n, y - 1);
}