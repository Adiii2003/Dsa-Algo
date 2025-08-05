#include <stdio.h>
void main()
{
  int x, y, z;
  printf("enter the value");
  scanf("%d%d%d", &x, &y, &z);
  if (x == y && y == z && z == x)
    printf("equilateral");
  else if (x == y || y == z || z == x)
    printf("isosceles");
  else
    printf("scalene");
}
