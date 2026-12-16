#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
  vector<int> A = {2,4,3,4,5,6};
  vector<int> B = {2,3,1,8,9,7,5,5};
  vector<int> unionArr;
  int i=0,j=0;
  
  sort(A.begin(),A.end());
  sort(B.begin(),B.end());
  
  while(i<A.size() && B.size()){
   
   if(i>0 && A[i] == A[i-1]){
    i++;
    continue;
   } 

   if(j>0 && B[j] == B[j-1]){
     j++;
     continue;
   }
    
  
   if(A[i]>B[j]){
    // unionArr.push_back(B[j]);
    j++;
   }else if(A[i]<B[j]){
    // unionArr.push_back(A[i]);
    i++;
   }else{
    unionArr.push_back(A[i]);
    i++;
    j++;
   }
  }

//    while(i<A.size()){
//     if(i==0 || A[i] != A[i-1]){
//         unionArr.push_back(A[i]);
//     }
//     i++;
//    }

//    while(j<B.size()){
//     if(j==0 || B[j] != B[j-1]){
//         unionArr.push_back(B[j]);
//     }
//     j++;
//    } 

  for(int i:unionArr){
     cout<<i<<" ";
  }
  
  return 0;
    
}