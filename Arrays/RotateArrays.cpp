#include <utility>
#include <iostream>
#include <vector>
#include <bits/stdc++.h>
using namespace std;


class Solution {
public:

//  vector<int> arrayRotate(vector<int> &arr,int k){
//     int temp;
//     int n = arr.size();
//     cout<<n<<endl;
//     temp = arr[n-1];
//     for(int i=n-1;i>0;i--){
//      arr[i] = arr[i-k];    
//     }
//     arr[0] = temp;
//     return arr;
//  }

    vector<int> arrayRotate(vector<int> &arr, int k){
      int n = arr.size();
      int temp = arr[n-1];
      for(int i=n-1;i>0;i--){
         arr[i] = arr[i-1];
      }
      arr[0]=temp;
      return arr;
    }
};


int main() {
	Solution obj;
	vector<int> arr = {3,1,-2,-5,2,-4};
	int k = 1;
	vector<int> rotatedArr = obj.arrayRotate(arr,k);

	for(int i:rotatedArr){
		cout<<i<<" ";
	}
	
	cout<<endl;
	return 0;
}


