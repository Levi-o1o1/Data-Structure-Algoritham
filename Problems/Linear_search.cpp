#include<iostream>
#include<vector>
using namespace std;
   
int linearSearch(vector<int>& nums, int target, int size) {
        for(int i = 0; i < size; i++){
            if(nums[i]==target){
                return i;
            }
        }    
        return -1;
}


int main(){
    vector<int> nums = {23,54,4,2,4};
    int size = 5;
    int target = 20;
    int ans = linearSearch(nums, target, size);
    if(ans != -1){
      cout<< 1 <<endl;
    }else{
      cout<<-1;
    } 
  
  return 0;
    

}