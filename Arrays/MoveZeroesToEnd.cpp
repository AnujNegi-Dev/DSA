#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
	vector<int> arr = {0,1,0,2,34,0,0,4,5,6,0};
	int size = arr.size();
	int count=0;
    int nonZeroIndex=0;

    for(int i=0;i<size;i++){
        if(arr[i]!=0){
            swap(arr[nonZeroIndex],arr[i]);
            nonZeroIndex++;
        }
    }
//Alternate Solution    
// 	for(int i=0; count<size;count++) {
// 		if(arr[i] == 0) {
// 			arr.erase(arr.begin()+i);
// 			arr.push_back(0);
// 		}else{
// 		    i++;
// 		}
// 	}

	for(int i:arr) {
		cout<<i<<" ";
	}
	return 0;
}