#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
 vector<int> arr ={1,8,6,2,5,4,8,3,7,1};
        int maxArea = 0;
        int left = 0;
        int right = arr.size() - 1;

        while (left < right) {
            maxArea = max(maxArea, (right - left) * min(arr[left], arr[right]));

            if (arr[left] < arr[right]) {
                left++;
            } else {
                right--;
            }
        }

        return maxArea; 
}