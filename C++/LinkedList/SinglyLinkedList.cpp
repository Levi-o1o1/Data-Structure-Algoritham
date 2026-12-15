#include<iostream>

class Node{
    public:
    int data;
    Node* next;

    Node(int val){
        this->data = val;
        this->next = NULL;
    }
};
class list{

    void insertFront(Node*& head, int val ){
        Node* newNode = new Node;
        newNode->data = val;
        newNode->next = head;
        head = newNode;
    }
};

int main(){
      list names;
      names.insertFront(3);
      names.insertFront(3);
      names.insertFront(9);

    return 0;
}


 
