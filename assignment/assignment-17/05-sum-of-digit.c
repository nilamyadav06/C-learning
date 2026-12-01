#include <stdio.h>
int sum_digit(int n);
int main()
{
  int n;
  printf("Enter a number");
  scanf("%d", &n);
  int res = sum_digit(n);
  printf("%d", res);
  return 0;
}
int sum_digit(int n)
{
  if (n == 0)
    return 0;
  return sum_digit(n / 10) + n % 10;
}