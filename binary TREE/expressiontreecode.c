#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct node
{
    char data;
    struct node *left;
    struct node *right;
    struct node *next;

};
/**************************************/
struct node* makenode(char x)
{
    struct node *p;
    p=(struct node *)malloc(sizeof(struct node));
    p->data=x;
    p->right=NULL;
    p->left=NULL;
    p->next=NULL;
    return p;
}
/*************************************************************/
 int prcd(char a,char b)
{
    if(a=='^'||a=='*'||a=='/'||a=='%')
    {
        if(b=='^')
            return 0;
        else
            return 1;
    }
    else
    {
        if(a=='+' || b=='-')
        {
            if(b=='+'||b=='-' )
                return 1;
            else
                return 0;
        }
        return 0;
    }


}
/*******************************************************************/
struct node* buildexpressiontree(char *exp)
{

    int i=0;
    char symb,op;
    struct node *x,*y,*p,*q;
    struct node *start=NULL;
    char opstack[20];
    int top=-1;
    while(exp[i]!='\0')
    {
        symb=exp[i];
        i++;
        if(symb>='a'&& symb<='z' || symb>='A' && symb<='Z'|| symb>='0'&& symb<='9')
        {
            x=makenode(symb);
            x->next=start;   //insert beg
            start=x;
            //push(opndstack,x);
        }
        else
        {
            while(top!=-1 && prcd(opstack[top],symb))
            {
                // op=pop(opndstack);
                op=opstack[top--];
                y=makenode(op);
                p=start;
                start=start->next;

                q=start;
                start=start->next;

                y->right=p;
                y->left=q;
                //push(opndstack,y);

                y->next=start;   //insert beg
                start=y;
            }
            opstack[++top]=symb;
           // push(opstack,symb);

        }

    }
    while(top!=-1)
    {

                op=opstack[top--];
                y=makenode(op);
                p=start;
                start=start->next;

                q=start;
                start=start->next;

                y->right=p;
                y->left=q;
                //push(opndstack,y);

                y->next=start;   //insert beg
                start=y;



    }
    return start;
}
/*************************************************************/
 void preordertraversal(struct node *t)
{
    if(t!=NULL)
    {
        printf("%c",t->data);
        preordertraversal(t->left);
        preordertraversal(t->right);
    }
}
/**************************************************************/
void inordertraversal(struct node *t)
{
    if(t!=NULL)
    {

        inordertraversal(t->left);
        printf("%c",t->data);
        inordertraversal(t->right);
    }
}
/****************************************************************/
 void postordertraversal(struct node *t)
{
    if(t!=NULL)
    {

        postordertraversal(t->left);

        postordertraversal(t->right);
        printf("%c",t->data);
    }
}
/*****************************************************************/
int main()
{
    char exp[90];
    //scanf("%s",exp);
    printf("\n enter the expression\n");
    gets(exp);
    struct  node *t;
    t=buildexpressiontree(exp);
    printf("\n\npreorder\n\n");
    preordertraversal(t);

    printf("\n\ninorder\n\n");
    inordertraversal(t);
    printf("\n\npostorder\n\n");
    postordertraversal(t);



    return 0;
}
