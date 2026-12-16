#include<iostream>
#include<unordered_map>
#include<vector>
using namespace std;

int subarrayCount(vector<int> arr , int k){
    unordered_map<int , int> m;
    m[0] = 1;
    int sum = 0;
    int ans = 0;
    
    for(int j=0 ; j<arr.size() ; j++){
        sum += arr[j];
        if(m.count(sum - k)){
           ans += m[sum-k];
        } 

        if(m.count(sum)){
            m[sum]++;
        }else{
            m[sum] = 1;
        }
    }
    return ans;
}

int main(){
    vector<int> arr =  {10 , 2 , -2 , -20 , 10};
    vector<int> arr2 = {1,2,3};
    

    int k=-10;
        cout<<subarrayCount(arr , k)<<endl;

    cout<<subarrayCount(arr2 , 3);

    return 0;


}