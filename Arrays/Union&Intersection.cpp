#include <utility>
#include <iostream>
#include <vector>
#include <bits/stdc++.h>
using namespace std;


class Solution {
public:
	vector<int> findUnion(vector<int> &arr1,vector<int> &arr2) {		
		
// 		vector<int> unionArr = {};
// 		for(int i:arr1){
// 		    bool found = false;
// 		    for(int j:unionArr){
// 		        if(i==j){
// 		            found= true;
// 		            break;
// 		        }
// 		    }
// 		       if(!found){
// 		            unionArr.push_back(i);
// 		        }
// 		}
// 		for(int i:arr2){
// 		    bool found=false;
//             for(int j:unionArr){
//                 if(i==j){
//                     found=true;
//                     break;
//                 }
                
//             }
//                 if(!found){
//                     unionArr.push_back(i);
//                 }
// 		}

        unordered_set<int> st;
        for(int i:arr1) st.insert(i);
        for(int i:arr2) st.insert(i);
        

	    return vector<int>(st.begin(), st.end());
	    
	}
	
	vector<int> findIntersection(vector<int> &arr1,vector<int> &arr2){
	   // vector<int> intersectionArr = {};
	   // for(int i:arr1){
	   //     bool found=false;
	   //     bool alreadyAdded=false;
	        
	   //     for(int j:arr2){
	   //         if(i==j){
	   //             found=true;
	   //             break;
	   //         }
	   //     }
	        
	   //     for(int k:intersectionArr){
	   //         if(i==k){
	   //          alreadyAdded=true;
	   //          break;
	   //         }
	   //     }
	        
	        
	   //     if(found && !alreadyAdded){
       //       intersectionArr.push_back(i);
	   //     }
	        
	   // }
	    
	    unordered_set<int> st(arr1.begin(),arr1.end());
	    vector<int> intersectionArr = {};
	    
	    for(int i:arr2){
	        if(st.count(i)){
	            intersectionArr.push_back(i);
	            st.erase(i);
	        }
	    }
	    
	    return intersectionArr;
	}
};


int main() {
	Solution obj;

	vector<int> arr1 = {3,1,-2,-5,2,-4};
	vector<int> arr2 = {4,9,2,11,2,-4};
	vector<int> unionArr = obj.findUnion(arr1,arr2);
	vector<int> intersectionArr = obj.findIntersection(arr1,arr2);

    cout<<"Union Arr"<<" ";
	for(int i:unionArr){
		cout<<i<<" ";
	}
	
	cout<<endl;
	
    cout<<"Intersection Arr"<<" ";
	for(int i:intersectionArr) {
		cout<<i<<" ";
	}

	return 0;
}


