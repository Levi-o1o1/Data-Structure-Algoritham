#include<iostream>
using namespace std;
// reverse a digit 
int main(){
    int n = 3945;
     while(n != 0){
         int digit = n % 10;
         cout<< digit;
         n = n / 10;
     } 
     return 0;
}

// how its work n = 3945  
// first 3945 % 10 gives 5 
// second 3945 % 10 gives 4 
// third 3945 % 10 gives 9 
// fourth 3945 % 10 gives 3 
// fiveth n = 0 ; so loop end 
