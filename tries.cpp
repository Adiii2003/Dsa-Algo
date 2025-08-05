#include <bits/stdc++.h>
using namespace std;
struct node
{
    int f;
    struct node *next[26];
};
struct node *getnode()
{
    struct node *p;
    p = (struct node *)malloc(sizeof(struct node));
    for (int i = 0; i < 26; i++)
    {
        p->next[i] = NULL;
    }
    p->f = 0;
    return p;
}
struct node *insertitem(struct node *root, string s)
{
    struct node *p = root, *q;
    for (auto c : s)
    {
        if (p->next[c - 'a'] == NULL)
        {
            q = getnode();
            p->next[c - 'a'] = q;
            p = q;
        }
        else
        {
            p = p->next[c - 'a'];
        }
    }
    p->f = 1;
    return root;
}
bool search(struct node *root, string s)
{
    struct node *p = root;
    for (auto c : s)
    {
        if (p->next[c - 'a'] == NULL)
        {
            return false;
        }
        else
        {
            p = p->next[c - 'a'];
        }
    }
    if (p->f == 1)
    {
        return true;
    }
    else
    {
        return false;
    }
}
int main()
{
    int n;

    struct node *root;
    root = getnode();
    cin >> n;
    cout << "enter the number of word" << " ";
    for (int i = 1; i <= n; i++)
    {
        string s;
        cout << "enter the no of word" << i << ":" << " ";

        cin >> s;
        root = insertitem(root, s);
    }
    string s;
    cout << "enter the word to be searched";
    cin >> s;
    bool m = search(root, s);
    if (m == true)
        cout << "yes";
    else
        cout << "not";
}