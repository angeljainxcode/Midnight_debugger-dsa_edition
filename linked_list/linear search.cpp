#include <iostream>
using namespace std;

struct Node
{
    int info;
    Node *link;
};

Node* SEARCH(Node *start, int item)
{
    Node *ptr = start;

    while (ptr != NULL)
    {
        if (item == ptr->info)
        {
            return ptr;
        }
        else
        {
            ptr = ptr->link;
        }
    }

    return NULL;
}

int main()
{
    Node *start = new Node{10, NULL};

    start->link = new Node{20, NULL};
    start->link->link = new Node{30, NULL};

    int item;
    cout << "Enter item: ";
    cin >> item;

    Node *loc = SEARCH(start, item);

    if (loc != NULL)
        cout << "Item found";
    else
        cout << "Item not found";

    return 0;
}
