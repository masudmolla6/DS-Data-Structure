#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 5;
const int MAX = 1e6 + 5;

int arr[N];
int fre[MAX];

int main() {
    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    for (int i = 0; i < n; i++) {
        fre[arr[i]]++;
    }

    for (int i = 0; i < n; i++)
    {
        cout << i << "->" << fre[i] << endl;
    }
    

    return 0;
}