#include <stdio.h>
#include <stdlib.h>
struct node
{
  int data, h;
  struct node *left;
  struct node *right;
};

struct node *MakeNode(int k)
{
  struct node *p;
  p = (struct node *)malloc(sizeof(struct node));
  p->left = NULL;
  p->right = NULL;
  p->data = k;
  p->h = 0;
  return p;
}

void InOrder(struct node *T)
{
  if (T != NULL)
  {
    InOrder(T->left);
    printf("%d\t", T->data);
    InOrder(T->right);
  }
}

struct node *RotateLeft(struct node *x)
{
  struct node *y, *z;
  y = x->right;
  z = y->left;
  y->left = x;
  x->right = z;
  x->h = Height(x);
  y->h = Height(y);
  return y;
}

struct node *RotateRight(struct node *x)
{
  struct node *y, *z;
  y = x->left;
  z = y->right;
  y->right = x;
  x->left = z;
  x->h = Height(x);
  y->h = Height(y);
  return y;
}

struct node *LL(struct node *T)
{
  struct node *NewRoot;
  NewRoot = RotateRight(T);
  return NewRoot;
}

struct node *RR(struct node *T)
{
  struct node *NewRoot;
  NewRoot = RotateLeft(T);
  return NewRoot;
}

struct node *LR(struct node *x)
{
  struct node *y, *z, *NewRoot;
  y = x->left;
  z = RotateLeft(y);
  x->left = z;
  NewRoot = RotateRight(x);
  return NewRoot;
}

struct node *RL(struct node *x)
{
  struct node *y, *z, *NewRoot;
  y = x->right;
  z = RotateRight(y);
  x->right = z;
  NewRoot = RotateLeft(x);
  return NewRoot;
}

int Height(struct node *T)
{
  int hl, hr;
  if (T == NULL)
    return 0;
  if (T->left == NULL)
    hl = 0;
  else
    hl = 1 + T->left->h;

  if (T->right == NULL)
    hr = 0;
  else
    hr = 1 + T->right->h;

  return hl > hr ? hl : hr;
}

int BalancedFactor(struct node *T)
{
  int hl, hr;
  if (T == NULL)
    return 0;
  if (T->left == NULL)
    hl = 0;
  else
    hl = 1 + T->left->h;

  if (T->right == NULL)
    hr = 0;
  else
    hr = 1 + T->right->h;

  return hl - hr;
}

struct node *AVLInsert(struct node *T, int x)
{
  if (T == NULL)
    T = MakeNode(x);
  else
  {
    if (x < T->data)
    {
      T->left = AVLInsert(T->left, x);
      if (BalancedFactor(T) == 2)
      {
        if (x < T->left->data)
          T = LL(T);
        else
          T = LR(T);
      }
    }
    else
    {
      T->right = AVLInsert(T->right, x);
      if (BalancedFactor(T) == -2)
      {
        if (x > T->right->data)
          T = RR(T);
        else
          T = RL(T);
      }
    }
  }
  T->h = Height(T);
  return T;
}

int main()
{
  struct node *root = NULL;
  root = AVLInsert(root, 3);
  root = AVLInsert(root, 4);
  root = AVLInsert(root, 1);

  root = AVLInsert(root, 9);
  root = AVLInsert(root, 5);
  root = AVLInsert(root, 10);

  root = AVLInsert(root, 11);

  root = AVLInsert(root, 8);
  root = AVLInsert(root, 12);
  root = AVLInsert(root, 6);

  root = AVLInsert(root, 7);

  root = AVLInsert(root, 2);
  InOrder(root);
}
