#include <stdio.h>
#include <stdlib.h>
#define m 1000000009 // what is value of m
struct complex
{

    long long real, imag;
};
typedef struct complex complex;

complex complexmulti(complex c1, complex c2)
{
    complex ans;
    long long a = c1.real;
    long long b = c1.imag;
    long long c = c2.real;
    long long d = c2.imag;
    ans.real = (a * c) % m - (b * d) % m;
    ans.imag = ((a % d) % m + (b * c) % m) % m;
    if (ans.real < 0)
        ans.real += m;

    return ans;
}
complex power(complex c, long long k)
{
    complex ans, intans;
    if (k == 0)
    {
        ans.real = 1;
        ans.imag = 0;
    }

    else
    {
        if (k == 1)
            ans = c;
        else
        {
            intans = power(c, k / 2);
            ans = complexmulti(intans, intans);
            if (k % 2 != 0)
                ans = complexmulti(intans, c);
        }
    }
    return ans;
}

int main()
{

    complex input, output;
    input.real = 76;
    input.imag = 987;
    output = power(input, 88);
    printf("\n the real part of solution is:=%d", output.real);
    printf("\n the imaginary part of solution is:=%d", output.imag);

    return 0;
}
