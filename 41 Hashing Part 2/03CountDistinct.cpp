#include<iostream>
#include<vector>
#include<string>
#include<set>
using namespace std;

int cDistinct(vector<int> arr){
     set<int> s;
    for(int i=0 ; i<arr.size() ; i++){
        s.insert(arr[i]);
    }

    for(int el : s){
        cout<<el<<",";
    }
    cout<<endl;

    return s.size();
}

int main(){
    vector<int> arr = {4,3,2,5,6,7,3,4,2,1};

    cout<<"Count distinct: "<<cDistinct(arr)<<endl;
    return 0;
}