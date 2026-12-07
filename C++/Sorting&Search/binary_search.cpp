#include<iostream>
#include<vector>

using namespace std;


int bse(vector<int> arr, int tar){
    int i = 0, j = arr.size()-1;
    while(i <= j){
     int mid = (i + j) /2;
     if(tar> arr[mid]){
         i = mid + 1;
     }else if(tar < arr[mid]){
         j = mid -1;
    }else{
         return mid;
    }
}
   return -1;
}

int main(){
   vector<int> arr1 = {-1,4,5,7,3,4,12,34};  
    int tar1 = 34;
    cout<<bse(arr1, tar1)<<endl;  // index = 7
    vector<int> arr2 = {-1,0,3,5,9,12}; //even
    int tar2 = 9;

  return 0;
}
