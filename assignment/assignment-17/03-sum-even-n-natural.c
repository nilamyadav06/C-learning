#include <stdio.h>
int sum_even_N(int n);
int main()
{
  int n;
  printf("Enter a number");
  scanf("%d", &n);
  int res = sum_even_N(n);
  printf("%d", res);
  return 0;
}
int sum_even_N(int n)
{
  if (n == 1)
    return 2;
  return 2 * n + sum_even_N(n - 1);
}