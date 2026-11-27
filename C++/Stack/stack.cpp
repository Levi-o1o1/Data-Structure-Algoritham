#include<iostream>

// class of stack

class Stack{
    private:

    int top;
    int arr[100];


    public:
    // constructor for empty stack
    Stack(){
        top = -1;
    }
    // function to add elements top of the stack

    void push(int val){
        // if the stack is full return full

        if(top>=99){
            std::cout<<"Stack Overflow"<<std::endl;
            return;
        }
        // add ele top of the stack in increment top
        arr[++top] = val;
        std::cout<<"Pushed "<< val << " to Stack\n";
    }
    // function to remove the top element from stack

    int pop(){
        // if stack is empty print stack underflow
        if(top < 0){
            std:: cout << "stack underflow"<< std::endl;
            return 0;
        }
        // remove the top element from the stack and decrement top

        return arr[top--];
    }
    // fucntion to return the top element of the stack
    int peek(){
        // if the stack is empty , print empty

        if(top < 0){
            std:: cout << " Stack is empty"<< std::endl;
            return 0;
        }
        // return the top element of the stack
        return arr[top];
    }
    // fucntion to check if the stack is empty 
    bool isEmpty(){
        // return true if the stack empty

        return (top < 0);
    }

};

// main function
int main(){
    // create a stack
    Stack s;
// push ele
s.push(10);
s.push(20);
s.push(50);
// print the top ele
std::cout << "top element is :"<< s.peek() << std::endl;
// print all elements in the stack
std::cout << "Elements present in stack :";
// while the stack is not empty

while (!s.isEmpty()){
    // pop the top element from the stack & print
    std::cout << s.pop()<< " ";
}

return 0;
}