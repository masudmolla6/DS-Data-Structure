#include <bits/stdc++.h>
using namespace std;

int main() {
    priority_queue<int> pq;
    pq.push(30);
    pq.push(23);
    pq.push(12);
    pq.push(56);
    cout << pq.top() << endl;
    pq.push(100);
    cout << pq.top() << endl;
    pq.pop(); //100
    pq.pop(); //56
    cout << pq.top() << endl;
    return 0;
}