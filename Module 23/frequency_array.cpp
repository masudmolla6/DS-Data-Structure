#include <bits/stdc++.h>
using namespace std;

const int MAX = 1e6 + 5;   // input value er maximum onujayi
int fre[MAX];

int main() {
    int n;
    cin >> n;

    int arr[n];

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