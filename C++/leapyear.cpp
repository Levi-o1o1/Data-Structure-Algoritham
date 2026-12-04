#include<iostream>
using namespace std;

int main(){

   int year;
   cout<<"enter the year to check leap or normal :";
   cin >> year;
   if(( year % 400 == 0) ||( year % 4 == 0 && year % 100 !=0)){
        cout << "Leapyear"<< endl;

  }else{
       cout << "Normal year"<<endl;

    }
    

   return 0;

}

    
