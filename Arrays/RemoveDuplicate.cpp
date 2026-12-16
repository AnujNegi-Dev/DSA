#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {

    string s = "abcabcbb";
    vector<int> arr = {1,2,3,3,3,4,57,8,8,3};
    for(int i=0;i<arr.size();i++){
        for(int j=i+1;j<arr.size();){
            if(arr[i]==arr[j]){
                arr.erase(arr.begin()+j);
            }else{
                j++;
            }
        }
    }

    for(int x:arr){
        cout<<x<<" ";
    }

    return 0;
}