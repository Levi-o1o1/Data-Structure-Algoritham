#include<iostream>
#include<vector>
void bubble(std::vector<int> arr , int n){
       for(int i =0; i<n - 1; i++){
          for(int j =0; j< n-i-1; j++){
             if(arr[j] > arr[j+1]){
                 swap(arr[j], arr[j+1]);
             }
          }
       } 
                           

}
int main(){
    std::vector<int> arr = {23,4,6,9,45,4};
    int n = arr.size();
    bubble(arr,n);
}