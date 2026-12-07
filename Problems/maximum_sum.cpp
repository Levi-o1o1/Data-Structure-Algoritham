#include<iostream>

int main(){
    int n = 6;
    int arr[6] = {1,3,4,5,2,4,}; // 4 + 9 + 6 = 13 + 6 = 19 
    int maxSum = INT_MIN;
    for(int i = 0; i<n ; i++){
        int curSum = 0;
        for(int j = i; j <n; j++){
          curSum += arr[j];
          maxSum = std::max(curSum, maxSum);
       }
    }
   std::cout<< "max sum val is::" << maxSum << std::endl;
   return 0;
}
