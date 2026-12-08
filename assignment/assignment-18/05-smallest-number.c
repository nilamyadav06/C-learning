#include <stdio.h>
int main()
{
  int a[10], small = a[0];
  printf("Enter 10 number from user");
  for (int i = 0; i <= 9; i++)
    scanf("%d", &a[i]);
  for (int i = 0; i <= 9; i++)
    if (a[i] < small)
      small = a[i];
  printf("Smallest number in an Array=%d", small);
  return 0;
}