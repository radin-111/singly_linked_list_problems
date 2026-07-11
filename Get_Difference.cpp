#include <bits/stdc++.h>
using namespace std;
class Node
{

public:
    int val;
    Node *next;

    Node(int v)
    {
        this->val = v;
        this->next = NULL;
    }
};
void insert_to_tail(Node *&head, Node *&tail, int val)
{
    Node *newNode = new Node(val);
    if (head == NULL)
    {
        head = newNode;
        tail = newNode;
        return;
    }

    tail->next = newNode;
    tail = newNode;
}

int main()
{
    Node *head = NULL;
    Node *tail = NULL;
    int mn = INT_MAX, mx = 0;

    while (true)
    {
        int val;
        cin >> val;

        if (val == -1)
        {
            break;
        }

        insert_to_tail(head, tail, val);
    }

    for (Node *i = head; i != NULL; i = i->next)
    {
        mx = max(mx, i->val);
        mn = min(mn, i->val);
    }
    cout << mx - mn;
    return 0;
}