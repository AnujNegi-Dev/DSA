#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    vector<int> arr ={4,5,2,9,3,2,1};
    for(int i=1;i<arr.size();i++){
        int key = arr[i];
        int j =i-1;

        while(j>=0&&arr[j]>key){
            arr[j+1]=arr[j];
            --j;
        }
        arr[j+1]=key;
    }

    for(int x:arr){
        cout<<x<<"";
    }

}