#include<stdio.h>

int main()
{

    int ts,had;      //had is hash address
    char k;
    printf("enter the table size :");
    scanf("%d",&ts);
    char dat[4]= {0};
    for (int i=0; i<ts; i++)
    {
        printf("\n enter the keys:");
        scanf("%s",&k);


        printf("\n enter the hash address :");
        scanf("%d",&had);
        if(dat[had]==0)
        {
            dat[had] =k;
        }
        else if(dat[had]!=0)
        {
            int j=1;
            int c;
            while(j<ts)
            {
                c=(had+j)%ts;
                if(dat[c]==0)
                {
                    dat[c]=k;
                    break;
                }
                j++;
            }
        }
    }

    for(int i=0; i<ts; i++)
    {
        printf("\n the element of dat is:%d",dat[i]);
    }

    return 0;
}
