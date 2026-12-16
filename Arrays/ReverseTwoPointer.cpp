//binary Search

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> arr = {1,2,3,4,5,6,7,8};
    int size = arr.size();
    int left = 0;
    int right = size - 1;
    
    
    while(right >= left){
      swap(arr[left],arr[right]);
      left++;
      right--;
    }
    
    for(int x : arr){
        cout<<x;
    }
    return 0;
}