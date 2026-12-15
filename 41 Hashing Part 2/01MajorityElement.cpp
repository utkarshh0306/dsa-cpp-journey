#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

void mElement(vector<int> arr , int n){
    unordered_map<int , int> m;

    for(int i=0 ; i<n ; i++){
        if(m.count(arr[i])){
            m[arr[i]]++;
        }else{
            m[arr[i]]=1;
        }
    }
    for(pair<int , int> p : m){
        if(p.second >= n/3){
            cout<<p.first<<",";
        }
    }
    cout<<endl;
}

int main(){
    vector<int> arr = {1,3,2,5,1,5,1,5,1};
    int n = arr.size();

    mElement(arr , n);

    return 0;
}