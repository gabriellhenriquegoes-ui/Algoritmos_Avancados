#include <bits/stdc++.h>
using namespace std;

int main(){
    long long t, n, a, sum;
    cin >> t;
    while(t--){
        cin >> n;
        sum = 0;
        while(n--){
            cin >> a;
            sum += a;
        }
        if(sum%2 == 0) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}