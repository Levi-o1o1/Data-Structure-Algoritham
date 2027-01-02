#include<iostream>
using namespace std;
class Node {
   public:
   int data;
   Node* next;


  Node(int val){
	  data = val;
	  next = NULL;   
   }

};

class list{
    Node* head;
    Node* tail;	
    
    public:
      list(){
		  head = tail = NULL;
	  }
	
void insertAtbegin(int val){
        Node* newNode = new Node(val);
        if(head == NULL){
			head = tail = newNode;
			return;
		}else{
			newNode -> next = head;
			head = newNode;
		}
	
}	

void printll(){
	Node * temp = head;
	
	while(temp != NULL){
		cout<< temp->data << " -> ";
		temp = temp->next;
		
	}
	cout << "NULL"<< endl;
}
	
	
};
int main(){
   list ll;

ll.insertAtbegin(10);
ll.insertAtbegin(30);
ll.insertAtbegin(30);
ll.printll();
}
