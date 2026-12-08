#include <stdio.h>
int main()
{
  int a[10], max = 0;
  printf("Enter number by user");
  for (int i = 0; i <= 9; i++)
    scanf("%d", &a[i]);
  for (int i = 0; i <= 9; i++)
    if (a[i] > max)
      max = a[i];
  printf("Greatest number in an Array=%d", max);
  return 0;
}