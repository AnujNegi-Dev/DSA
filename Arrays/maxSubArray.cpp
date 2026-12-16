#include <utility>
#include <iostream>
#include <vector>
#include <bits/stdc++.h>
using namespace std;


class Solution {
public:
   int maxSumSubArray(vector<int> &arr){
    int result=0;
    for(int i=0;i<arr.size();i++){
            int maxSum=0;
        for(int j=0;j<arr.size();j++){
            maxSum+= arr[j];
            result=max(result,maxSum);
        }
    }
    cout<<result;
   return result;
  }
};


int main() {
	Solution obj;
	
	vector<int> arr = {3,1,-2,-5,2,-4};
	obj.maxSumSubArray(arr);
	
	cout<<endl;
	return 0;
}


