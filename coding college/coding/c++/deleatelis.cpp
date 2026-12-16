#include <iostream>
using namespace std;

class Node {
public:
    int val;
    Node* next;

    Node(int x) {
        val = x;
        next = nullptr;
    }
};

// Delete head function
Node* deleteHead(Node* head) {
    if (head == nullptr)
        return nullptr;

    Node* temp = head;
    head = head->next;
    delete temp;

    return head;
}

// Print linked list (no extra arrow at end)
void printList(Node* head) {
    Node* curr = head;

    while (curr != nullptr) {
        cout << curr->val;

        if (curr->next != nullptr)
            cout << "->";

        curr = curr->next;
    }
    cout << endl;
}

int main() {
    // Creating list: 8->2->3->7
    Node* head = new Node(8);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(7);

    // Original list
    cout<<"original List"<<endl;
    printList(head);

    // Delete head
    head = deleteHead(head);

    cout << "List after Deleting head" << endl;

    // Updated list
    printList(head);

    return 0;
}