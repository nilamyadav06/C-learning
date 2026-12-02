#include <stdio.h>
int fibo_N(int n);
int main()
{
  int n;
  printf("Enter a number of terms");
  scanf("%d", &n);
  printf("%d", fibo_N(n - 1));
  return 0;
}
int fibo_N(int n)
{
  if (n == -1)
    return 0;
  if (n == 0 || n == 1)
    return n;
  return fibo_N(n - 1) + fibo_N(n - 2);
}