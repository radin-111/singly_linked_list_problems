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
void insert_to_head(Node *&head, Node *&tail, int val)
{
    Node *newNode = new Node(val);
    if (head == NULL)
    {
        head = newNode;
        tail = newNode;
        return;
    }
    newNode->next = head;
    head = newNode;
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

void delete_from_head(Node *&head)
{
    Node *deleteNode = head;
    head = head->next;
    delete deleteNode;
}

void delete_node_any_pos(Node *head, Node *&tail, int idx)
{
    Node *tmp = head;
    for (int i = 1; i < idx; i++)
    {
        tmp = tmp->next;
    }

    Node *deleteNode = tmp->next;

    tmp->next = tmp->next->next;

    if (tmp->next == NULL)
    {
        tail = tmp;
    }
    delete deleteNode;
}

int main()
{

    Node *head = NULL;
    Node *tail = NULL;
    int q, size = 0;
    cin >> q;

    while (q--)
    {
        int x, v;
        cin >> x >> v;

        if (x == 0)
        {

            insert_to_head(head, tail, v);
            size++;
        }
        else if (x == 1)
        {
            insert_to_tail(head, tail, v);
            size++;
        }
        else if (x == 2)
        {
            if (size - 1 >= v)
            {
                if (v == 0)
                {
                    delete_from_head(head);
                }
                else
                {
                    delete_node_any_pos(head, tail, v);
                }

                size--;
            }
        }

        print_linked_list(head);
        cout << endl;
    }

    return 0;
}