#include<stdio.h>
#include<stdlib.h>

struct node {
    char ch;
    int data;

    struct node *left;
    struct node *right;
    struct node *next;
};

struct node* makenode() {
    struct node *p;
    p = (struct node *)malloc(sizeof(struct node));

    p->right = NULL;
    p->left = NULL;

    return p;
}

struct node* huffmancode(int *f, char *c, int n) {
    int i;
    struct node *x, *y, *z, *start = NULL, *start1 = NULL;

    for (i = 0; i < n; i++) {
        x = makenode();
        x->data = f[i];
        x->ch = c[i];
        x->next = NULL;

        if (start == NULL || x->data < start->data) {
            x->next = start;
            start = x;
        } else {
            struct node *temp = start;
            while (temp->next != NULL && temp->next->data < x->data) {
                temp = temp->next;
            }
            x->next = temp->next;
            temp->next = x;
        }
    }

    while (start->next != NULL) {
        x = start;
        start = start->next;

        y = start;
        start = start->next;

        z = makenode();
        z->data = x->data + y->data;
        z->ch = '*'; // Internal node marker, you can use any character
        z->left = x;
        z->right = y;
        z->next = NULL;

        if (start == NULL || z->data < start->data) {
            z->next = start;
            start = z;
        } else {
            struct node *temp = start;
            while (temp->next != NULL && temp->next->data < z->data) {
                temp = temp->next;
            }
            z->next = temp->next;
            temp->next = z;
        }
    }

    return start;
}

void freeTree(struct node *t) {
    if (t != NULL) {
        freeTree(t->left);
        freeTree(t->right);
        free(t);
    }
}

void preordertraversal(struct node *t) {
    if (t != NULL) {
        printf("%d%c ", t->data, t->ch);
        preordertraversal(t->left);
        preordertraversal(t->right);
    }
}

int main() {
    char ch[90] = {'c', 'd', 'e', 'b', 'a'};
    int a[100] = {10, 10, 20, 30, 40};

    struct  node *t;
    t = huffmancode(a, ch, 5);
    printf("preorder\n\n");
    preordertraversal(t);

    // Free allocated memory
    freeTree(t);

    return 0;
}
