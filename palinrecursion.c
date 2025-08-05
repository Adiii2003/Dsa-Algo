#include <stdio.h>
int pali(int n)
{
   int c, r;

   if (n == 0)
      return 0;
   else
   {
      c = n % 10;
      r = r * 10 + c;
      return (r + pali(n / 10));
   }
}

int main()
{
   int n;
   printf("enter the value");
   scanf("%d", &n);
   int x = n;
   int z = pali(n);
   printf(" the no after reverse is=%d", z);
   printf("\n\n");
   if (x == z)
      printf("palindrome");

   else
      printf("not");

   return 0;
}
