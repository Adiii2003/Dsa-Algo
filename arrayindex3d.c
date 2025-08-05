
#include<stdio.h>
int main()
{

   int b[5][4][3];
   int i=7,x;
   int j=4;
   int k=3;
   x=(i-0)*(3+1)*(2+1)+(j-0)*(2+1)+(k-0);
   printf("\n\n\n%u",&b[i][j][k]);
   printf("\n\n%u",b[0][0]+x);
return 0;
}
