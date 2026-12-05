#include <stdio.h>
int count_digit(int n);
int main()
{
  int n;
  printf("Enter a number");
  scanf("%d", &n);
  int res = count_digit(n);
  printf("%d", res);
  return 0;
}
int count_digit(int n)
{
  if (n == 0)
    return 0;
  return count_digit(n / 10) + 1;
}