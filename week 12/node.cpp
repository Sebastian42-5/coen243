#include "node.h"
#include <iostream>


Node::Node(int d){
    element = d;
    link = nullptr;
}

void Node::setData(int d){
    element = d;
}

int Node::getData() const {
return element;
}

void Node::setNextPtr(Node* n){
    link = n;
}

Node* Node::getNextPtr() const{
    return link;
}

Node* addAtTheBeginning(Node* &head, int newData){
    Node* newNode = new Node(newData);
    newNode->setNextPtr(head);
    head = newNode;
    return head;
}

void addAtTheEnd(Node* &head, int newData){
    Node* newNode = new Node(newData);
    Node* temp = head;
    while(temp != nullptr){
        if(temp->getNextPtr() == nullptr){
            temp->setNextPtr(newNode);
            newNode->setNextPtr(nullptr);
        }
        temp = temp->getNextPtr();
    }

}

void insertNode(Node* &leftNode, Node* &rightNode, int newData){
    Node* newNode = new Node(newData);
    leftNode->setNextPtr(newNode);
    newNode->setNextPtr(rightNode);
}


// when you set the link of the next value to a pointer nullptr, you disconnect it from the linked list and then you can delete it 

// p = p->getNextPtr();

// linked lists can grow and shrink easily 


int main(){
    Node* p = new Node(5);
    Node* q = new Node(6);
    Node* r = new Node(7);
    Node* s = new Node(8);

    p->setNextPtr(q);
    q->setNextPtr(r);
    r->setNextPtr(s);

    addAtTheEnd(p, 9);

    // p->setNextPtr(r);
    // q->setNextPtr(nullptr);  

    // insertNode(r, s, 10);

    Node* temp = addAtTheBeginning(p, 12);

    while(temp != nullptr){
        std::cout << temp->getData() << std::endl;
        temp = temp->getNextPtr();
    }
}

// linked lists need extra space in the memory for links
// .what() gives you what error got caught 
