#include <iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;
    Node(int data1){
        data = data1;
        next = nullptr;    
    }
};

void traverseList(Node* head) {

    while (head != nullptr) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int search(Node* head, int val){
    int pos=0;
    while(head!=nullptr){
        pos++;
        if(head->data==val){
            return pos;
        }
        head = head->next;
    }
    return 0;
}

Node* insert(Node* head, int val, int pos){
    int size = 0;
    Node* temp = head;
    Node* ele = new Node(val);
    while (temp != nullptr) {
        size++;
        if(size==pos-1){
            ele->next = temp->next;
            temp->next = ele;
        }
        temp = temp->next;
    }
    return head;
}

Node* insertAtStart(Node* head, int val){
    Node* ele = new Node(val);
    ele->next = head;
    head = ele;
    return head;
}

Node* insertAtEnd(Node* head, int val){
    Node* ele = new Node(val);
    Node* temp = head;
    while(temp->next!=nullptr){
        temp = temp->next;
    }
    temp->next = ele;
    return head;
}

Node* Delete(Node* head, int pos){
    Node* temp1 = head;
    int temp = 0;
    while (temp1 != nullptr) {
        temp++;
        if(temp==pos-1){
            temp1->next = temp1->next->next;
        }
        temp1 = temp1->next;
    }
    delete temp1;
    return head;
}

Node* DeleteHead(Node* head){
    if(head==nullptr) return head;
    Node* temp = head;
    Node* ele = new Node(50);
    head = head->next;
    delete temp;
    return head;
}

Node* DeleteTail(Node* head){
    if(head==nullptr || head->next==nullptr) return nullptr;
    Node* temp = head;
    while(temp->next->next!=nullptr){
        temp = temp->next;
    }
    delete temp->next;
    temp->next = nullptr;
    return head;
}

Node* ReverseSLL(Node* head){
    if(head==nullptr || head->next==nullptr) {
        return head;
    }
    Node* prevNode = head;
    Node* currNode = head->next;
    while(currNode!=nullptr){
        Node* nextNode = currNode->next;
        currNode->next = prevNode;
        prevNode = currNode;
        currNode = nextNode;
    }
    head->next = nullptr;
    head = prevNode;
    return head;
}

int main(){
    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);

    //head = DeleteHead(head);
    //head = DeleteTail(head);
    head = insert(head, 50, 2);
    //head = insertAtEnd(head, 50);
    //head = insertAtStart(head, 50);
    //head = Delete(head, 3);
    //head = ReverseSLL(head);
    traverseList(head);
    // int x = search(head, 30);
    // cout << x;

    return 0;
}