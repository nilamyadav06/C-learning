#include <stdio.h>
int main()
{
  int a[10], odd_sum = 0, even_sum = 0;
  printf("Enter 10 number from user");
  for (int i = 0; i <= 9; i++)
    scanf("%d", &a[i]);
  for (int i = 0; i <= 9; i++)
    if (a[i] % 2 == 0)
      even_sum = even_sum + a[i];
    else
      odd_sum = odd_sum + a[i];
  printf("sum of even number is %d and sum of odd number is %d", even_sum, odd_sum);
  return 0;
}