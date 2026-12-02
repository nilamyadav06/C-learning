#include <stdio.h>
int fact(int n);
int main()
{
  int n;
  printf("Enter a number");
  scanf("%d", &n);
  int res = fact(n);
  printf("%d", res);
  return 0;
}
int fact(int n)
{
  if (n == 0)
    return 1;
  return n * fact(n - 1);
}