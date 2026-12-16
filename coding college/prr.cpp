#include <iostream>
using namespace std;

int heap[100];
int n = 0;


void insert(int value)
{
    n++;
    int i = n;
    heap[i] = value;

    while (i > 1 && heap[i] > heap[i / 2])
    {
        swap(heap[i], heap[i / 2]);
        i = i / 2;
    }
}


void deleteRoot()
{
    if (n == 0)
    {
        cout << "Heap is empty";
        return;
    }

    cout << "Deleted element: " << heap[1] << endl;

    heap[1] = heap[n];
    n--;

    int i = 1;

    while (2 * i <= n)
    {
        int child = 2 * i;

        if (child + 1 <= n &&
            heap[child + 1] > heap[child])
        {
            child++;
        }

        if (heap[i] >= heap[child])
            break;

        swap(heap[i], heap[child]);
        i = child;
    }
}


void display()
{
    cout << "Heap elements: ";
    for (int i = 1; i <= n; i++)
        cout << heap[i] << " ";

    cout << endl;
}

int main()
{
    insert(40);
    insert(20);
    insert(50);
    insert(10);
    insert(30);

    cout << "After Insertion:" << endl;
    display();

    deleteRoot();

    cout << "After Deletion:" << endl;
    display();

    return 0;
}