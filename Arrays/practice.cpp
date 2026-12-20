#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;


void merge(int st,int mid,int end,vector<int>& arr){
  vector<int> temp;
  int i=st;
  int j=mid+1;

  while(i<=mid&&j<=end){
    if(arr[i]<arr[j]) {
      temp.push_back(arr[i]);
      i++;
    }else{
      temp.push_back(arr[j]);
      j++;
    }
  }

  while(i<=mid){
    temp.push_back(arr[i]);
    i++;
  }
  while(j<=end){
    temp.push_back(arr[j]);
    j++;
  }

  for(int idx=0;idx<temp.size();idx++){
    arr[idx+st]=temp[idx];
  }

}

void mergeSort(int st,int end,vector<int> &arr){
  if(st<end){
int mid =(st+end)/2;
mergeSort(st,mid,arr);
mergeSort(mid+1,end,arr);
merge(st,mid,end,arr);
  }}


int main(){
  vector<int> arr = {5,4,1,9,10,2};
  mergeSort(0,arr.size()-1,arr);

  for(int x:arr){
    cout<<x<<" ";
  }
  return 0;
    
}