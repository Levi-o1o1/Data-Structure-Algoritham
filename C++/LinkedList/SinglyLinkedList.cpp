#include<iostream>


class Node{
    public:
    int data;
    Node* next;
};

class list {
    Node* head;
    Node* tail;
    public:
    list(){
        head = tail = NULL;
    }
    void push_front(int val){
        Node* newNode = new Node(val); // dynamic create linked list  in heap
         if (head == NULL){   // if head is null means linked list is empty
             head = tail = newNode;
             return;
         }else{
            newNode->next = head;
            head = newNode;
         }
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


 