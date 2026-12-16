#include <bits/stdc++.h>
using namespace std;


void pairs()
{
    cout<<"This is a pairs function"<<endl;
    pair<int,int> p = {1,5};
    pair<int, pair<int,int>> a = {3,{6,7}};
    pair<int,int> arr[] = {{0,1},{5,6},{90,45}};

    cout<<p.second<<endl;
    cout<<a.first<<" "<<a.second.first<<endl;
    cout<<arr[1].first<<endl;
    cout<<arr[0].second<<endl;
    cout<<arr[2].first;
}



void vectors()
{
// vector<int> v = {1,2,3,4,5};
// for(vector<int>::iterator it = v.begin();it<v.end();it++){
//     cout<<*it<<endl;
// }



vector<int> v = {9,8,7,6,5,4,5,6,7,8,9};
// vector<int>::iterator i;
// for(i= v.begin();i!=v.end();i++){
//     cout<<*i<<" ";
// }

for(auto i=v.begin();i!=v.end();i++){
    cout<<*i<<" ";
}


// vector<int>::iterator it = v.begin();
// it++;
// cout<< *(it)<<endl;
}

int main(){
vectors();
return 0;
}


// int main(){
// pair();
// return 0;
// }
