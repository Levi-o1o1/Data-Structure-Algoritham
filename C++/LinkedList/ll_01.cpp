#include<iostream>

using namespace std;

class Node{
   public:
       int data;
       Node *next;
    
       Node(int val){
          this-> data = val;
          this-> next = NULL;

       }
};




int main(){

   Node* head = new Node(10);
   head-> next = new Node(30);
   head-> next->next = new Node(30);

   int traverseLL(Node *head){
    curr = head;
    while(curr == NULL){
       cout<< curr->data<<" ";
       curr = curr-> next;
      }
   }
}
