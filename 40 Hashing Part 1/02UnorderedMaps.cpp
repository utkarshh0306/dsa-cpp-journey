#include<iostream>
#include<unordered_map>
#include<string>
using namespace std;

int main(){
    unordered_map<string , int> m;

    m["ind"] = 170;
    m["us"] = 10;
    m["uk"] = 70;

    for(pair<string , int> country : m){
        cout<<country.first<<"-"<<country.second<<endl;
    }

    m.erase("us");

    if(m.count("us")){
        cout<<"us is exist"<<endl;
    }
    else{
        cout<<"us does not  exist"<<endl;
    }


}