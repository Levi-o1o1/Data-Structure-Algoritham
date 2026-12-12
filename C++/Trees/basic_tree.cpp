#include<iostream>
#include<vector>
using namespace std;

class Node{
   public:
      int data;
      vector<Node*> child;
      Node(int val){
        data = val;
      }   

};

void addchild(Node* parent, Node*child){
    parent->child.push_back(child);
}
void printparent(Node* node, Node*parent){
    if(parent == NULL)
        cout<< node->data << " empty"<<endl;
        else
        cout << node->data<< " -> "<< parent->data <<endl;
        

        for(auto child : node->child)
            printparent(child, node);

}

void printchild(Node* node){
    cout << node->data << " -> ";
    for(auto child : node->child)
       cout << child->data<< " ";
       cout<< endl;
    for(auto child: node-> child)
        printchild(child);
}


void printleafnode(Node* node){
    if(node -> child.empty()){
        cout << node-> data << " ";
        return ;
    }
    for(auto child : node-> child)
    printleafnode(child);

}

void printdegrees(Node* node){
    int degree = node->child.size();
    cout << node->data<< " -> "<< degree << endl;
    for(auto child : node-> child)
    printdegrees(child);
}
int main(){ 


   Node* root = new Node(1);
   Node* n2 = new Node(22);
   Node* n3 = new Node(33);
   Node* n4 = new Node(44);
   Node* n5 = new Node(55);
   

   addchild(root,n2);
   addchild(root,n3);
   addchild(n2,n4);
   addchild(n2,n5);

cout<< "parent of each node : "<< endl;
printparent(root, NULL);
cout<< "child of each node: "<< endl;
printchild(root);
cout<< "Leaf nodes: ";
printleafnode(root);
cout << endl;
cout << "degree of nodes: " << endl;
printdegrees(root);

return 0;
}