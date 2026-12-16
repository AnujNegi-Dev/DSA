//binary Search

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> arr = {1,2,3,2,1,7};
    int size = arr.size();
    int left = 0;
    int right = size - 1;
    bool palindrone = false;
    
    while(right >= left){
      if(arr[left] == arr[right]){
          palindrone = true;
      }else{
          palindrone = false;
      }

      left++;
      right--;
    }

    cout<<boolalpha<<palindrone;
    return 0;
}