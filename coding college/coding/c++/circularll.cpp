#include <bits/stdc++.h>
using namespace std;

class Node{
    int data;
    Node *next ;
    Node(int val){
        data = val;
        next = nullptr;
    }
};

class circular_list {
Node *head;
Node *tail;
public:
circular_list(){  
head = tail = NULL;
}

void insertAtHead (int val){
Node *newNode = new Node(val);
    if(head==nullptr){
        head = tail = newNode;
        tail -> next = head;
    }
    else {
    newNode -> next = head;
    head = newNode;
    tail -> next = head;

}
}
void print(){
    if(head==nullptr)
    return ;
    cout<<head->data<< "->";
    Node *temp = head -> next;
    while(temp!=head){
        cout<<temp->data<<"->";
        temp = temp->next;
    }
    cout<<temp->data<<endl;
}
};
int main(){
    circular_list cll;

    cll.insertAtHead(1);
    cll.insertAtHead(2);
    cll.insertAtHead(3);
    cll.insertAtHead(4);
    cll.print();
    return 0;
}