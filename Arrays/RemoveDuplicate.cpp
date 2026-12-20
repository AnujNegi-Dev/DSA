#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {

    vector<int> arr = {1,2,3,3,3,4,57,8,8,3};
    vector<int> sortedArr = {1,1,2};
    
    //for sorted array
    for(int i=0;i<sortedArr.size()-1;){
       
       // cout<<sortedArr[i]<<" ";
       
       if(sortedArr[i] == sortedArr[i+1]){
         sortedArr.erase(sortedArr.begin()+i);
       }else{
        i++;
       }
    
    //    cout<<sortedArr[i];
    
    }

    cout<<endl;
    
    for(int x:sortedArr){
        cout<<x<<" ";
    }

    // for(int i=0;i<arr.size();i++){
    //     for(int j=i+1;j<arr.size();){
    //         if(arr[i]==arr[j]){
    //             arr.erase(arr.begin()+j);
    //         }else{
    //             j++;
    //         }
    //     }
    // }

    // for(int x:sortedArr){
    //     cout<<x<<" ";
    // }



    return 0;
}