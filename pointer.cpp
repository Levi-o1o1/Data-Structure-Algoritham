#include<iostream>
using namespace std;


int main(){

     char a[3] = {'s','e','k'};
     char* ptr = &a[1];

     // int ** parPtr = &ptr;

     cout << *(&a) <<endl;  // derefrence op are use for get value of that address hold on memory //  symbol is * 
     cout << *(ptr) <<endl; // both output is 10 

   return 0;


}
