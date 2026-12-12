#include<iostream>
#include<string>

using namespace std;


int main(){
  char str[] = "ayush"; 
  for(char ch: str){
      cout << ch << " ";
  }
  cout << endl;

  string str1 = "Gurvbox";
  string str2 = "bluebox";
   

  string str3 = str1 + str2;

  cout << str3.length() << endl;






  return 0;


}
