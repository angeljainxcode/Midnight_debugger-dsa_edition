#include <iostream>
using namespace std;

struct Node
{
    int info;
    Node *link;
};

void PRINT(Node *start)
{
    Node *ptr = start;

    while (ptr != NULL)
    {
        cout << ptr->info << " ";
        ptr = ptr->link;
    }
}

int main()
{
    Node *start = new Node{10, NULL};

    start->link = new Node{20, NULL};
    start->link->link = new Node{30, NULL};

    PRINT(start);

    return 0;
}
