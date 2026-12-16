
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> arrayRotate(vector<int>& arr, int k) {

        int n = arr.size();
        vector<int> result(n);

        for(int i=0;i<n;i++){
            result[(i+k)%n] = arr[i];
        }

        return result;
        
        // int n = arr.size();

        // k = k % n;

        // vector<int> fillArray(n);

        // // Store elements at their rotated positions
        // for (int i = 0; i < n; i++) {
        //     fillArray[(i + k) % n] = arr[i];
        // }

        // return fillArray;
    }
};

int main() {
    Solution obj;

    vector<int> arr = {3, 1, -2, -5, 2, -4};
    int k = 2;

    vector<int> rotatedArr = obj.arrayRotate(arr, k);

    for (int i : rotatedArr) {
        cout << i << " ";
    }

    cout << endl;
    return 0;
}
