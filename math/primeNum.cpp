#include<iostream>
using namespace std;
std::string prime(int val){
    for(int i = 2; i*i < = val; i++){
        if(val % i == 0){
        return "not prime";
      }
  }
     return "Prime num";
}
int main(){
  int n = 47; 
  cout<<prime(n);
}
