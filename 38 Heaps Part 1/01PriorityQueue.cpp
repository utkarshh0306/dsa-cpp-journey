#include<iostream>
#include<queue>
using namespace std;

int main(){
    priority_queue<int> pq;

    pq.push(19);
    pq.push(1);
    pq.push(9);
    pq.push(10);

    cout<<pq.top();
    return 0;
}