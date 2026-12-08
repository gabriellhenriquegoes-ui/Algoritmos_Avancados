#include <bits/stdc++.h>
using namespace std;

int main(){
    long long t;
    string pal = "codeforces";
    cin >> t;
    while(t--){
        char c;
        cin >> c;
        if(pal.contains(c))cout << "YES\n";
        else cout << "NO\n";
    }
}