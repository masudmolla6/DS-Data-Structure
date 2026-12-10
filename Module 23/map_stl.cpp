#include <bits/stdc++.h>
using namespace std;

int main() {
    map<string, int> mp;
    // (logn)
    mp["tamim"]=2;
    mp["karim"]=7;
    mp["sakib"]=3;
    mp["rakib"]=0;

    // for (auto it = mp.begin(); it!=mp.end(); it++) //(nlogn)
    // {
    //     cout << it->first << " " << it->second << endl; //(logn)
    // }

    if(mp.count("rakib"))
        cout << "Ace" << endl;
    else
        cout << "Nai" << endl;
    

    return 0;
}