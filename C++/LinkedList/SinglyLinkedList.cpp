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
        Node* newNode = new Node();
        newNode->data = val;
        newNode->next = head;
        head = newNode;
    }
};

int main(){
      list names;
      names.push_front(3);
      names.push_front(4);
      names.push_front(8);
      names.push_front(9);

    return 0;
}


 