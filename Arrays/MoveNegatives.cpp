#include <iostream>
#include <utility>
#include <vector>
#include <algorithm>
using namespace std;

class Solution{
    public:
    vector<int> moveNeg(vector<int> &arr){
     int i=0,j=0;
     for(int i=0;i<arr.size();i++){
       if(arr[i]<0){
           swap(arr[i],arr[j]);
           j++;
       }   
     }
     return arr;
    }
};


int main(){
    vector<int> arr = {0,2,3,-1,-2,5,-6,-4,7,-4,0,9};
    Solution obj;
    vector<int> ans = moveNeg(arr);
    for(int i:arr){
        cout<<i;
    }
    return 0;
}