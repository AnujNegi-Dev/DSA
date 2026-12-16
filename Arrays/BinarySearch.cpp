//binary Search

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> arr = {1,2,3,4,5,6,7,8};
    int target = 7;
    int size = arr.size();
    int left = 0;
    int right = size - 1;
    
    
    while(right >= left){
        int mid = (left + right) / 2;
        if(arr[mid] == target){
            cout<<arr[mid];
            return 0;
        }else if(arr[mid] < target){
            left = mid + 1;
        }else{
            right = mid - 1;
        }
        
    }
    return 0;
}