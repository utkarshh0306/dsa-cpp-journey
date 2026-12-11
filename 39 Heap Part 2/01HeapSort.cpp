#include<iostream>
#include<vector>
using namespace std;

void heapify(vector<int> &arr , int i , int n){
    int left = 2*i+1;
    int right = 2*i+2;
    int maxI = i;

    if(left<n && arr[left]>arr[maxI]){
        maxI = left;
    }

    if(right<n && arr[right]>arr[maxI]){
        maxI = right;
    }

    if(maxI != i){
        swap(arr[maxI],arr[i]);
        heapify(arr , maxI , n);
    }
}

void heapSort(vector<int> &arr){
    int n = arr.size();

    // build maxheap
    for(int i=n/2-1 ; i>=0 ; i--){
        heapify(arr , i , n);
    }

    // taking els to corr position
    for(int i=n-1; i>=0 ; i--){
        swap(arr[0], arr[i]);
        heapify(arr , 0 , i);
    }
}

int main(){
    vector<int> arr = {1,4,2,5,3};

    heapSort(arr);

    for(int i=0 ; i<arr.size() ; i++){
        cout<<arr[i]<<",";
    }

    cout<<endl;

    return 0;
}