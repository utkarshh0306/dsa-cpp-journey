#include<iostream>
#include<vector>
#include<string>
#include<unordered_map>
using namespace std;

bool isAnagram(string s , string t){
    unordered_map<char , int> m;

    for(int i=0 ; i<s.size() ; i++){
        if(m.count(s[i])){
            m[s[i]]++;
        }else{
            m[s[i]] = 1;
        }
    }

    for(int i=0 ; i<t.size() ; i++){
        if(m.count(t[i])){
            m[t[i]]--;
            if(m[t[i]]==0){
                m.erase(t[i]);
            }
        }else{
            return false;
        }
    }

    if(m.size()==0){
        return true;
    }else{
        return false;
    }
}

int main(){
    string s = "race";
    string t = "care";

    cout<<isAnagram(s,t)<<endl;

    return 0;
}