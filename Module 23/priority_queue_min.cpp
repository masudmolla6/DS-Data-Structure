#include <bits/stdc++.h>
using namespace std;

int main() {
    priority_queue<int, vector<int>, greater<int>> pq;
    pq.push(30);
    pq.push(23);
    pq.push(12);
    pq.push(56);
    cout << pq.top() << endl;
    pq.push(10);
    cout << pq.top() << endl;
    pq.pop(); //10
    pq.pop(); //12
    cout << pq.top() << endl;
    return 0;
}