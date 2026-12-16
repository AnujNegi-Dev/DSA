#include <iostream>
#include <vector>
using namespace std;

int main(){
  vector<int> arr = {1,2,4,5,7,8,3,4,77};
  int k = 3;
  int size = arr.size();
  int right = size - 1;
  int maxSum = 0;
  int windowSum = 0;
  
  for(int i=0;i<k;i++){
      windowSum += arr[i];
  }
  
  maxSum = windowSum;
  
  for(int right=k;right<size;right++){
      windowSum += arr[right];
      windowSum -= arr[right - k];
      
      maxSum = max(maxSum,windowSum);
  }
  
  cout<<maxSum;
  return 0;
}