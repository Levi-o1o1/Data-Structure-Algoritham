#include<iostream>
using namespace std;

int reverseDigit(int n){
    if( n == 0){

    }else{
       cout<< n % 10;
        reverseDigit(n / 10);
    }
    return n;
    
}
int main(){
    int n = 1234;
    reverseDigit(n);

   return 0;

}
