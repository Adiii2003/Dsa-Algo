#include <stdio.h>
#include <stdlib.h>
struct triplet
{
    int x, y, gcd;
};
typedef struct triplet triplet;
triplet extendedeuclid(int a, int b)
{
    if (b == 0)
    {
        triplet ans;
        ans.x = 1;
        ans.gcd = a;
        ans.y = 0;
        return ans;
    }
    triplet reduced = extendedeuclid(b, a % b); // doubt
    triplet fans;
    fans.gcd = reduced.gcd;
    fans.x = reduced.y;
    fans.y = reduced.x - (a / b) * reduced.y;
    return fans;
}
int multiplicativemoduloinverse(int a, int m)
{
    triplet ans;
    ans = extendedeuclid(a, m);
    return ans.x;
}
int main()
{
    triplet ans;
    ans = extendedeuclid(7, 3);
    printf("gcd=%d\tx=%d\ty=%d", ans.gcd, ans.x, ans.y);
    int x = multiplicativemoduloinverse(14, 5);
    if (x < 0)
        x = x + 5;

    printf("\n the value is :=%d", x);
    return 0;
}
