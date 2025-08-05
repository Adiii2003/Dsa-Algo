
#include<iostream>
#include<stdio.h>
#include<queue>
using namespace std;

struct node
{
    int data;
    struct node *left;
    struct node *right;
    int level;
    int h;
};

struct node *MakeNode(int x)
{

    struct node *P;
    P=(struct node *)malloc(sizeof(struct node));
    P->data=x;
    P->left=NULL;
    P->right=NULL;
    return P;
};

int Height(struct node *T)
{
    if(T==NULL)
    {
        return 0;
    }
    else
    {
        if(T->left==NULL && T->right==NULL)
        {
            return 0;
        }
        else
        {
            return 1+ max(Height(T->left),Height(T->right));
        }
    }
}

void CreateTree(struct node **root)
{
    struct node *P,*Q;
    int c,x;
    if(*root==NULL)
    {
        printf("Enter the data of the node ");
        scanf("%d",&x);
        P=MakeNode(x);
        *root=P;
        CreateTree(&(*root));
    }
    else
    {
        printf("whether the left of %d exist?(1/0)  ",(*root)->data);
        scanf("%d",&c);
        if(c==1)
        {
            printf("Enter the data of the node ");
            scanf("%d",&x);
            P=MakeNode(x);
            (*root)->left=P;
            CreateTree(&P);
        }

        printf("whether the right of %d exist?(1/0)  ",(*root)->data);
        scanf("%d",&c);
        if(c==1)
        {
            printf("Enter the data of the node ");
            scanf("%d",&x);
            P=MakeNode(x);
            (*root)->right=P;
            CreateTree(&P);
        }
    }
}
/**************************************/

void LevelOrder(struct node *T)
{
    queue<struct node *>Q;
    Q.push(T);
    int h=Height(T);
    vector<int>HT[h+1];
    HT[0].push_back(T->data);
    while(Q.size()!=0)
    {
        struct node *x;
        x=Q.front();
        Q.pop();
        if(x->left!=NULL)
        {
            Q.push(x->left);
            x->left->level=x->level+1;
            int i=x->left->level;
            HT[i].push_back(x->left->data);
        }
        if(x->right!=NULL)
        {
            Q.push(x->right);
            x->right->level=x->level+1;
            int i=x->right->level;
            HT[i].push_back(x->right->data);
        }
    }
    for(int i=0;i<h+1;i++)
    {
        for(int j=0;j<HT[i].size();j++)
        {
            cout<<HT[i][j]<<" ";
        }
        cout<<endl;
    }

}


/**********************************************/

void ZigZagOrder(struct node *T)
{
    queue<struct node *>Q;
    Q.push(T);
    int h=Height(T);
    vector<int>HT[h+1];
    HT[0].push_back(T->data);
    while(Q.size()!=0)
    {
        struct node *x;
        x=Q.front();
        Q.pop();
        if(x->left!=NULL)
        {
            Q.push(x->left);
            x->left->level=x->level+1;
            int i=x->left->level;
            HT[i].push_back(x->left->data);
        }
        if(x->right!=NULL)
        {
            Q.push(x->right);
            x->right->level=x->level+1;
            int i=x->right->level;
            HT[i].push_back(x->right->data);
        }
    }
    for(int i=0;i<h+1;i++)
    {
        if(i%2!=0)
        {
            for(int j=HT[i].size()-1;j>=0;j--)
            {
                cout<<HT[i][j]<<" ";
            }
            cout<<endl;
        }
        else
        {
             for(int j=0;j<HT[i].size();j++)
            {
                cout<<HT[i][j]<<" ";
            }
            cout<<endl;
        }
    }

    cout<<"left view";
    for(int i=0;i<h+1;i++)
    {
        cout<<HT[i][0]<<endl;
    }

    cout<<"right view";
    for(int i=0;i<h+1;i++)
    {
        int a=HT[i].size()-1;
        cout<<HT[i][a]<<endl;
    }
}
/*************************************************************top view and bottom view*********/
void ZigZagOrder1(struct node *T)
{
    queue<struct node *>Q;
    Q.push(T);
    int h=Height(T);
    vector<int>HT[h+h+1];
    HT[h].push_back(T->data);
    while(Q.size()!=0)
    {
        struct node *x;
        x=Q.front();
        Q.pop();
        if(x->left!=NULL)
        {
            Q.push(x->left);
            x->left->level=x->level-1;
            int i=x->left->level;
            HT[i+h].push_back(x->left->data);
        }
        if(x->right!=NULL)
        {
            Q.push(x->right);
            x->right->level=x->level+1;
            int i=x->right->level;
            HT[i+h].push_back(x->right->data);
        }
    }
    for(int i=0;i<h+h+1;i++)
    {

             for(int j=0;j<HT[i].size();j++)
            {
                cout<<HT[i][j]<<" ";
            }
            cout<<endl;
        }


    cout<<"top view";
    for(int i=0;i<2*h+1;i++)
    {
        cout<<HT[i][0]<<endl;
    }

    cout<<"bottom view";
    for(int i=0;i<2*h+1;i++)
    {
        int a=HT[i].size()-1;
        cout<<HT[i][a]<<endl;
    }
}
/*********************************************************************/
int main()
{
    struct node *root;
    root=NULL;
    CreateTree(&root);
    //LevelOrder(root);
     ZigZagOrder(root);
     //ZigZagOrder1(root);

}
