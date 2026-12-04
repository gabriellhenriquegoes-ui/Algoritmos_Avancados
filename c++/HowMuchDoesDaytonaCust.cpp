#include <bits/stdc++.h>
using namespace std;

int main(){
    long long t, n, k, a;
    cin >> t;
    while(t--){
        cin >> n >> k;
        while(n--){
            cin >> a;
            if(a == k){
                cout << "yes\n";
                k = 0;
            }
        }
        if(k != 0) cout << "no\n";
    }
    return 0;
}