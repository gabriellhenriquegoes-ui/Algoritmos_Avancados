#include <bits/stdc++.h>
using namespace std;

int main(){
    long long t;
    cin >> t;
    string n;
    while(t--){
        cin >> n;
        cout << (n[0] - '0') + (n[1] - '0') << endl;
    }
}