#include <stdio.h>
int sum_odd_N(int n);
int main()
{
  int n;
  printf("Enter a number");
  scanf("%d", &n);
  int res = sum_odd_N(n);
  printf("%d", res);
  return 0;
}
int sum_odd_N(int n)
{
  if (n == 1)
    return 1;
  return 2 * n - 1 + sum_odd_N(n - 1);
}