#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
	vector<int> sortColors(vector<int> &arr) {
		int nonZeroIdx = 0;
		int n = arr.size();
		for(int i=0; i<arr.size(); i++) {
			if(arr[i] == 0) {
				swap(arr[nonZeroIdx],arr[i]);
				nonZeroIdx++;
			}
		}
		for(int i=nonZeroIdx; i<arr.size(); i++) {
			if(arr[i] == 1) {
				swap(arr[nonZeroIdx],arr[i]);
				nonZeroIdx++;
			}
		}
		return arr;
	}

    // vector<int> sortColors(vector<int> &arr){
    //     int count0=0,count1=0,count2=2;
    //     for(int i=0;i<arr.size();i++){
    //         if(arr[i]==0){count0++;}
    //         else if(arr[i]==1){count1++;}
    //         else{ count2++; }
    //     }
    //     for(int i=0;i<count0;i++){
    //         arr[i]=0;
    //     }
    //     for(int i=count0;i<count1;i++){
    //         arr[i]=1;
    //     }
    //     for(int i=count1;i<count2;i++){
    //         arr[i]=2;
    //     }
    // }
	
};



int main() {
	Solution obj;
	vector<int> arr = {0,1,2,1,0,0,1,2,1,2,0,1,0,1};
	vector<int> arr2 = obj.sortColors(arr);

	for(int x:arr2) {
		cout<<x;
	}

	return 0;
}