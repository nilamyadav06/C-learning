#include <stdio.h>
int sum_N(int n);
int main()
{
  int n;
  printf("Enter a number");
  scanf("%d", &n);
  int res = sum_N(n);
  printf("%d", res);
  return 0;
}
int sum_N(int n)
{
  if (n == 1)
    return 1;
  return n + sum_N(n - 1);
}
