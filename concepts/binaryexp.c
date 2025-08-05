#include <stdio.h>
#define m 1000
long long powerr(a, n)
{
  int p;
  if (n == 0)
    return 1;
  else
  { // modulo exponentiation
    p = powerr(a, n / 2) % m;
    if (n % 2 == 0)
      return (p * p) % m;
    else
      return (((a * p) % m) * p) % m;
  }
}
int main()
{
  long long p = powerr(2, 10);
  printf("\t%lld", p);
  return 0;
}
