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

    Node* temp = p;

    p->setNextPtr(r);
    q->setNextPtr(nullptr);  

    Node* t = new Node(10);
    r->setNextPtr(t);
    t->setNextPtr(s);

    while(temp != nullptr){
        std::cout << temp->getData() << std::endl;
        temp = temp->getNextPtr();
    }
}

// linked lists need extra space in the memory for links