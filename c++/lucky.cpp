#include <bits/stdc++.h>
using namespace std;

int main(){
    long long t;
    cin >> t;
    while(t--){
        string line;
        cin >> line;
        if(line[0] +line[1] + line[2] ==line[3] + line[4] + line[5])cout << "YES\n";
        else cout << "NO\n";
    }
}