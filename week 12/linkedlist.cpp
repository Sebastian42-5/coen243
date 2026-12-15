#include <iostream>

struct Node {
    int data;
    Node* next;

    Node(int val): data(val), next(nullptr) {}
};

int main(){
    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);

    Node* temp = head;
    while(temp != nullptr){
        std::cout << temp->data << std::endl;
        temp = temp->next;
    }

    return 0;

}

