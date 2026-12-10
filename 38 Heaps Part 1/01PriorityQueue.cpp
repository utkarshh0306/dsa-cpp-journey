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

    priority_queue<int , vector<int> , greater<int>> q;

    q.push(19);
    q.push(1);
    q.push(9);
    q.push(10);

    cout<<q.top();
    return 0;
}