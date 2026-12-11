#include<iostream>
#include<vector>
#include<string>
#include<queue>
using namespace std;

struct ComparePair{
    bool operator () (pair<string , int> &p1 , pair<string , int> &p2) {
        return p1.second > p2.second;
    }
};

int main(){
    priority_queue<pair<string, int> , vector<pair<string, int>> , ComparePair > pq;

    pq.push(make_pair("utkarsh", 88));
    pq.push(make_pair("ram", 50));
    pq.push(make_pair("sham", 60));

    while(!pq.empty()){
        cout << pq.top().first << " marks: " << pq.top().second << endl;
        pq.pop();
    }

    return 0;
}