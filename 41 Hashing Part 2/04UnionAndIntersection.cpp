#include<iostream>
#include<vector>
#include<string>
#include<set>
using namespace std;

void fUnion(vector<int> arr1 ,vector<int> arr2){
    set<int> s ;
    for(int i=0 ; i<arr1.size() ; i++){
        s.insert(arr1[i]);
    }
    for(int i=0 ; i<arr2.size() ; i++){
        s.insert(arr2[i]);
    }
    cout<<"union: ";
    for(int el:s){
        cout<<el<<",";
    }
    cout<<endl;
}

void inter(vector<int> arr1 ,vector<int> arr2){
    set<int> s ;
    for(int i=0 ; i<arr1.size() ; i++){
        s.insert(arr1[i]);
    }
    cout<<"Intersection: ";
    for(int el : arr2){
        if(s.find(el) != s.end()){
            cout<<el<<",";
            s.erase(el);
        }
    }
    cout<<endl;
}

int main(){
    vector<int> arr1 ={7,3,9,};
    vector<int> arr2 ={6,3,9,2,9,4};

    fUnion(arr1 , arr2);
    inter(arr1 , arr2);

    return 0;
}