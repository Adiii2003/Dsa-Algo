#include<stdio.h>
struct students{
char name[50];
int m1,m2,m3,m4,m5,m6;

};


int main()
{
    struct students  s[1];
    int i,sum[1],min[1];
    printf("enter the name and marks\n");
    for(i=0;i<=1;i++)
    {
        printf("enter the name and marks details=%d:",i+1);
        scanf("%s\t%d\t%d\t%d\t%d\t%d\t%d",&s[i].name,&s[i].m1,&s[i].m2,&s[i].m3,&s[i].m4,&s[i].m5,&s[i].m6);
        printf("thr total sum of marks\n");
        sum[i]=s[i].m1+s[i].m2+s[i].m3+s[i].m4+s[i].m5+s[i].m6;
        printf("%d\n",sum[i]);
    }

    for(i=0;i<=1;i++)
    {
        printf("enter the name and marks details=%d:",i+1);
        printf("%s\t%d\t%d\t%d\t%d\t%d\t%d",s[i].name,s[i].m1,s[i].m2,s[i].m3,s[i].m4,s[i].m5,s[i].m6);
        printf("\n");
    }

    for(i=0;i<=1;i++)
    {
        if()

    }

    return 0;
}
