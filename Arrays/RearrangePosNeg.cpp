#include <utility>
#include <iostream>
#include <vector>
using namespace std;


class Solution {
public:
    vector<int> rearrangeArray(vector<int> &nums) {
     int i=0;
     int n = nums.size();
     
     vector<int> ans(n);
     vector<int> negArr;
     vector<int> posArr;

     for(i=0;i<n;i++){
        if(nums[i]<0){
          negArr.push_back(nums[i]);
        }else{
          posArr.push_back(nums[i]);
        }
     }

     for(i=0;i<n/2;i++){
       ans[2*i] = posArr[i];
       ans[2*i + 1] = negArr[i];
     }   
     return ans;
    }
};


int main(){
    Solution obj;
    vector<int> nums = {3,1,-2,-5,2,-4};
    vector<int> ans = obj.rearrangeArray(nums);
    for(int i:ans){
        cout<<i;
    }
    return 0;
}


