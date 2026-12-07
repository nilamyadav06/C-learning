#include <stdio.h>
int main()
{
  int a[10];
  int sum = 0;
  printf("Enter a numbers");
  for (int i = 0; i <= 9; i++)
    scanf("%d", &a[i]);
  for (int i = 0; i <= 9; i++)
    sum = sum + a[i];
  float avg = sum / 10;
  printf("Average of numbers is%f", avg);
  return 0;
}