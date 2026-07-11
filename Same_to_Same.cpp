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

    Node *head1 = NULL;
    Node *tail1 = NULL;
    Node *head2 = NULL;
    Node *tail2 = NULL;

    while (true)
    {
        int val;
        cin >> val;

        if (val == -1)
        {
            break;
        }

        insert_to_tail(head1, tail1, val);
    }
    while (true)
    {
        int val;
        cin >> val;

        if (val == -1)
        {
            break;
        }

        insert_to_tail(head2, tail2, val);
    }

    Node *i = NULL;
    Node *j = NULL;
    bool flag = true;
    for (i = head1, j = head2; i != NULL && j != NULL; i = i->next, j = j->next)
    {

        if (i->val != j->val)
        {
            flag = false;
            break;
        }
    }

    if (i != NULL || j != NULL)
    {
        flag = false;
    }

    if (flag)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }

    return 0;
}