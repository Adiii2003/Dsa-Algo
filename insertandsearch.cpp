#include <bits/stdc++.h>
using namespace std;

struct node
{

    struct node *next[26];
    int f;
};
/***********************************/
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
/***********************************/

struct node *insertword(struct node *root, string w)
{
    struct node *p = root, *q;
    for (auto c : w)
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
/***********************************/

bool searchword(struct node *root, string w)
{
    struct node *p = root;
    for (auto c : w)
    {
        if (p->next[c - 'a'] == NULL)
            return false;

        else
            p = p->next[c - 'a'];
    }
    if (p->f == 1)
        return true;
    else
        return false;
}
/***********************************/

int main()
{
    int n;
    struct node *root;
    root = getnode();
    cout << "enter the no of word" << "\n";
    cin >> n;
    for (int i = 1; i <= n; i++)
    {

        string s;
        cout << "enter the word" << i << " ";
        cin >> s;
        root = insertword(root, s);
    }

    string s;
    cout << "enter the name to searched" << "\n";
    cin >> s;
    if (searchword(root, s))
        cout << "word is found in the dictionary";
    else
        cout << "sorry ";
}
