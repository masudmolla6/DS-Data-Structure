#include <bits/stdc++.h>
using namespace std;

int main() {
    int tc;
    cin >> tc;
    while (tc--)
    {
        int a, b, c;
        cin >> a >> b >> c;
        int time1=a-1;
        int time2=abs(b-c)+(c-1);
        if(time1 < time2)
            cout << 1 << endl;
        else if(time1 > time2)
            cout << 2 << endl;
        else
            cout << 3 << endl;
    }
    
    return 0;
}