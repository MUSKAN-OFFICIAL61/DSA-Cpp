#include <bits/stdc++.h>
using namespace std;
 
class Node{
    public:
    int data;
    Node *next;

    Node(int x){
        data = x;
        next = nullptr;
    }
};
 Node *insert Atfront(Node *head , int x){
    Node *newNode = newNode(x);
    newNode -> next = head;
    return newNode;
 }

void print list (Node *head){
    Node *curr = head;

    while(curr!=nullptr){
        cout<<curr-> data;

        if(curr-> next!nullptr){
            cout<<"->";
        }
        curr = curr-> next;
    }
    cout<<endl;

}
int main(){
    Node *head = newNode(2);
    head -> next = newNode(3);
    head -> next -> next = newNode(4);
    head ->next ->next ->next = newNode(5);
    int x=1;
    head = insert Atfront (head , x);
    print list(head);
    return 0;
}










