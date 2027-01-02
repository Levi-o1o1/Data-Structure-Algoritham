#include<iostream>
#include<stack>

using namespace std;




int main(){
    stack<int> num;

     cout<< "size is : "<< num.size() << endl;

     if(num.empty()){
        cout<<"Stack is empty ."<< endl;
     }
    num.push(10);
    num.push(30);
    num.push(40);
    num.push(20);
    cout<< "size is : "<< num.size() << endl;


}