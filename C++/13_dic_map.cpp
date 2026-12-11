#include <iostream>
#include<map>
using namespace std;


int main(){
	map<int,string> dict;

	//assign key value pairs
	dict[1] = "c++";
	dict[3] = "python";
	dict[2] = "java";
     
	// Iterate in sorted order of keys
	for(auto &it:dict){
		cout<< it.first<<":" << it.second<<endl;
	}
	return 0;

   }
