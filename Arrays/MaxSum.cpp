#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
  vector<int> arr = {1,2,4,5,7,8,3,4};
  int k = 3;
  int maxSum = 0;
  int currentSum = 0;
  
  
  for(int i=0;i<k;i++){
      maxSum += arr[i];
  }
  
  currentSum = maxSum;
  
  for(int i=k;i<arr.size();i++){
      currentSum += arr[i];
      currentSum -= arr[i-k];
      
      maxSum = max(currentSum,maxSum);
  }
  
  cout<<maxSum;
  return 0;
}