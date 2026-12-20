
#include <iostream>
#include <vector>
#include <algorithm>
#include <utility>
using namespace std;


int main(){   
 vector<int> arr = {-1,0,1,2,-1,-4}; 
 vector<vector <int>> temp;
 int n = arr.size();
 sort(arr.begin(),arr.end());


 for(int i=0;i<n-2;i++){
    
    if(i>0&&arr[i]==arr[i-1]){
        continue;
    }

    int left = i+1;
    int right = n-1;
    while(left<right){

        int sum = arr[i] + arr[left] + arr[right]; 

        if(sum<0){

            left++;

        }else if(sum>0){
            
            right--;
       
        }else{

            temp.push_back({arr[i],arr[left],arr[right]});
            
            left++;
            right--;

            while(left<right && arr[left] == arr[left -1]){
            
                left++;
            
            }

            while(left<right && arr[right] == arr[right+1]){
            
                right++;
            
            }
        }

    }
 }


 for(int i=0;i<temp.size();i++){
    for(int j=0;j<temp[i].size();j++){
      cout<<temp[i][j]<<endl;
    }
 }
 return 0;
}