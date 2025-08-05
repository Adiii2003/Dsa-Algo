#include<stdio.h>
struct cmpl
{
    int real;
    int imag;
};


int main()
{
    struct cmpl s={2,-4};
    struct cmpl s1={3,5};
    struct cmpl add;
    struct cmpl sub;
    struct cmpl mul;
    int x,y,a,b,c,d,e,f,g,h;
    printf("%d::i%d",s.real,s.imag);
    printf("\n\n%d::i%d",s1.real,s1.imag);
    x=s.real+s1.real;
    y=s.imag+s1.imag;
    add.real=x;
    add.imag=y;
    printf("\n\n%d->i%d",add.real,add.imag);
    a=s.real-s1.real;
    b=s.imag-s1.imag;
    sub.real=a;
    sub.imag=b;
    printf("\n\n%d->i%d",sub.real,sub.imag);
    c=s.real*s1.real;
    d=s.imag*s1.imag;
    e=s.real*s1.imag;
    f=s.imag*s1.real;
    g=c-d;
    h=e+f;
    mul.real=g;
    mul.imag=h;
    printf("\n\n%d->i%d",mul.real,mul.imag);
    return 0;

}
