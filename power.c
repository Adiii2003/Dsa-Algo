#include <stdio.h>
int power(int a, int b)
{

   if (b == 0)
      return 1;

   else
      return (a * power(a, b - 1));
}

int main()
{
   int a, b;
   printf("enter the value");
   scanf("%d%d", &a, &b);
   printf("%d\n", power(a, b));
   return 0;
}
