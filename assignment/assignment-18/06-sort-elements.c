#include <stdio.h>
int main()
{
  int a[10], size;
  printf("Enter 10 number from user");
  for (int i = 0; i <= 9; i++)
    scanf("%d", &a[i]);
  for (int round = 1; round <= size; round++)
    for (int i = 0; i <= 9; i++)
    {

      if (a[i] > a[i + 1])
      {
        int temp = a[i];
        a[i] = a[i + 1];
        a[i + 1] = temp;
      }
    }

  for (int i = 0; i <= 9; i++)
    printf("%d\t", a[i]);
  return 0;
}