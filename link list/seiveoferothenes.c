/*#include<stdio.h>

int dat[10001]= {0};
int main()
{
    int n=10000;
    int i,j,k;
    for(i=4; i<=n; i+=2)
        dat[i]=1;
    for(j=3; j*j<=n; j+=2)
    {
        for(k=j*2; k<=n; k=k+j)
        {
            dat[k]=1;
        }
    }
    for(i=2; i<=n; i++)
    {

        if(dat[i]==0)
            printf("%d->",i);
    }


    return 0;
}
*/
#include <stdio.h>
#include <stdlib.h>
struct node
{
    int info;
    struct node *next;
};

struct node *getnode()
{
    struct node *p;
    p = (struct node *)malloc(sizeof(struct node));
    return p;
}
void freenode(struct node *p)
{
    free(p);
}

void traverse(struct node *list)
{
    struct node *p;
    p = list;
    while (p != NULL)
    {
        printf("\t %d", p->info);
        p = p->next;
    }
}
void insbeg(struct node **list, int x)
{
    struct node *p;
    p = getnode();
    p->info = x;
    p->next = (*list);
    (*list) = p;
}

void insend(struct node **list, int x)
{

    struct node *p;
    struct node *q;
    p = *list;
    while (p->next != NULL)
    {
        p = p->next;
    }
    q = getnode();
    q->info = x;
    q->next = NULL;
    p->next = q;
}

void insaft(struct node **list, int y, int x)
{
    struct node *temp, *p;
    temp = *list;
    while (temp != NULL)
    {
        if (temp->info == y)
            break;
        else
            temp = temp->next;
    }
    p = getnode();
    p->info = x;
    p->next = temp->next;
    temp->next = p;
}
int delbeg(struct node **list)
{
    struct node *p;
    if ((*list) == NULL)
        printf("void deletion\n");
    else
    {
        p = (*list);
        int x = p->info;
        freenode(p);
        return x;
    }
}

int delend(struct node **list)
{
    struct node *p;
    struct node *q;
    if (*list == NULL)
        printf("\n void deletion");

    else
    {
        p = *list;
        q = NULL;
        while (p->next != NULL)
        {

            q = p;
            p = p->next;
        }
        if (q != NULL)
        {
            q->next = NULL;
        }
        int x = p->info;
        freenode(p);
        return x;
    }
}

int main()
{
    struct node *start;
    start = NULL;
    insbeg(&start, 500);

    insbeg(&start, 600);

    insbeg(&start, 800);
    insbeg(&start, 700);
    traverse(start);
    printf("\n list after insertion at end");
    insend(&start, 900);
    traverse(start);
    printf("\n\n");
    printf("\n\n the after insertion list:");
    insaft(&start, 500, 200);
    traverse(start);
    printf("\n\n");

    int x = delbeg(&start);
    printf("\n the deletion of begin:=%d", x);

    traverse(start);
    printf("\n");
    int y = delend(&start);
    printf("\n the deletion list after deletion at end:=%d", y);
    traverse(start);
    return 0;
}
