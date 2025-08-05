#include<stdio.h>
#include<stdlib.h>
struct node
{

    int info;                                    //doubt
    struct node *next;
};
struct node* getnode(void)
{
    struct node*p;
    p=(struct node *)malloc(sizeof(struct node));
    p->next=NULL;
    return p;
}
void insbeg(struct node **start,int x)
{
    struct node *p;
    p=getnode();
    p->info=x;
    p->next=(*start);
    (*start)=p;

}
void traverse(struct node *start)
{
    struct node *p;
    p=start;
    while(p!=NULL)
    {
        printf("\t%d",p->info);
        p=p->next;
    }
}

struct node* reverselinklist(struct node **start)
{
    struct node *p;
    struct node *c;
    struct node *n;
    p=NULL;
    c=(*start);
    n=(*start)->next;
    while(c!=NULL)
    {
        c->next=p;
        p=c;
        c=n;
        if(n!=NULL)
            n=n->next;

    }
    (*start)=p;
    return (*start);

}

struct node * mergingoflinklist(struct node *link1,struct node *link2)
{

    struct node *p=link1;
    struct node *q=link2;
    struct node *link3=NULL;
    struct node *link4=NULL;
    while(p != NULL && q != NULL)
    {
        if(p->info < q->info)
        {
            insbeg(&link3,p->info);
            p=p->next;

        }
        else
        {
            insbeg(&link3,q->info);
            q=q->next;
        }


    }
    while(p!=NULL)
    {
        insbeg(&link3,p->info);
        p=p->next;
    }
    while(q!=NULL)
    {
        insbeg(&link3,q->info);
        q=q->next;
    }

    link4=reverselinklist(&link3);
    return link4;

}
struct node * intersectionoflinklist(struct node *link1,struct node *link2)
{
    struct node *p=link1;
    struct node *q=link2;
    struct node *link3=NULL;
    struct node *link4=NULL;
    while(p!=NULL && q!=NULL)
    {
        if(p->info < q->info)
        {

            p=p->next;
        }
        else
        {
            if(p->info > q->info)
            {

                q=q->next;
            }
            else
            {
                insbeg(&link3,p->info);
                p=p->next;
                q=q->next;
            }
        }


    }
    link4=reverselinklist(&link3);
    return link4;

}
struct node *symmdiffoflinklist(struct node *link1,struct node *link2)
{
    struct node *p=link1;
    struct node *q=link2;
    struct node *link3=NULL;
    struct node *link4=NULL;
    while(p!=NULL && q!=NULL)
    {
        if(p->info < q->info)
        {
            insbeg(&link3,p->info);
            p=p->next;
        }
        else
        {
            if(p->info > q->info)
            {
                insbeg(&link3,q->info);
                q=q->next;
            }
            else
            {

                p=p->next;
                q=q->next;
            }
        }
        while(p!=NULL)
        {
            insbeg(&link3,p->info);
            p=p->next;
        }
       while(q!=NULL)
        {
            insbeg(&link3,q->info);
            q=q->next;
        }


        link4=reverselinklist(&link3);
        return link4;
    }
}

struct node * setdifferenceoflinklist(struct node *link1,struct node *link2)
{
    struct node *p=link1;
    struct node *q=link2;
    struct node *link3=NULL;
    struct node *link4=NULL;
    while(p!=NULL && q!=NULL)
    {
        if(p->info < q->info)
        {
            insbeg(&link3,p->info);
            p=p->next;
        }
        else
        {
            if(p->info > q->info)
                q=q->next;
            else
            {
                p=p->next;
                q=q->next;
            }
        }
    }
    while(p!=NULL)
    {
        insbeg(&link3,p->info);
        p=p->next;
    }

    link4=reverselinklist(&link3);
    return link4;
}
struct node *unionoflinklist(struct node *link1,struct node *link2)
{
    struct node *p=link1;
    struct node *q=link2;
    struct node *link3=NULL;
    struct node *link4=NULL;
    while(p!=NULL && q!=NULL)
    {
        if(p->info < q->info)
        {
            insbeg(&link3,p->info);
            p=p->next;
        }
        else
        {
            if(p->info > q->info)
            {
                insbeg(&link3,q->info);
                q=q->next;
            }
            else
            {
                insbeg(&link3,p->info);
                p=p->next;
                q=q->next;
            }
        }
        while(p!=NULL)
        {
            insbeg(&link3,p->info);
            p=p->next;
        }
        while(q!=NULL)
        {
            insbeg(&link3,q->info);
            q=q->next;
        }


        link4=reverselinklist(&link3);
        return link4;
    }
}
int main()
{
    struct node *link1=NULL,*link2=NULL,*link3=NULL,*link4=NULL,*link5=NULL,*link6=NULL,*link7=NULL;
    insbeg(&link1,2);
    insbeg(&link1,6);
    insbeg(&link1,1);
    insbeg(&link1,15);
    insbeg(&link1,9);
    printf("\n the link list 1 is:\n");
    traverse(link1);
    insbeg(&link2,1);
    insbeg(&link2,3);
    insbeg(&link2,5);
    insbeg(&link2,9);
    insbeg(&link2,12);
    printf("\n the link list 2 is:\n");
    traverse(link2);
    link1=reverselinklist(&link1);
    printf("\n\n");
    printf("\n modified link list 1\n");
    traverse(link1);

    link1=reverselinklist(&link2);
    printf("\n modified link list 2\n");
    traverse(link1);
    printf("\n\n");
    link3=mergingoflinklist(link1,link1);
    printf("\n merged link list \n");
    traverse(link3);
    printf("\n\n");
    link4=unionoflinklist(link1,link2);
    printf("\n unions of link list is:\n");
    traverse(link4);
    printf("\n\n");
    link5=intersectionoflinklist(link1,link2);
    printf("\n intersection of link list is:\n");
    traverse(link5);
    printf("\n\n");

    printf("\n\n");
    link7=setdifferenceoflinklist(link1,link2);
    printf("\n the set difference of link list is:\n");
    traverse(link7);
    link6=symmdiffoflinklist(link1,link2);
    printf("\n symmetric diff of link list is\n");
    traverse(link6);
    return 0;
}

