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

void print_linked_list(Node *&head)
{
    Node *tmp = head;
    while (tmp != NULL)
    {
        cout << tmp->val << " ";
        tmp = tmp->next;
    }
}

void delete_node_any_pos(Node *head, int idx)
{
    Node *tmp = head;
    for (int i = 1; i < idx; i++)
    {
        tmp = tmp->next;
    }

    Node *deleteNode = tmp->next;

    tmp->next = tmp->next->next;

    // delete deleteNode;
}

int main()
{

    Node *head = NULL;
    Node *tail = NULL;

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
    int idx = 0;

    for (Node *i = head; i != NULL; i = i->next, idx++)
    {
        int cIdx = idx + 1;
        for (Node *j = i->next; j != NULL; j = j->next)
        {

            if (i->val == j->val)
            {
                delete_node_any_pos(head, cIdx);
            }
            else
            {
                cIdx++;
            }
        }
    }

    print_linked_list(head);

    return 0;
}