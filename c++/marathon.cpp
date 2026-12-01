#include <bits/stdc++.h>
using namespace std;

int main(){
    long long t, a, b, c, d;
    cin >> t;
    while(t--){
        long long maior = 0;
        cin >> a >> b >> c >> d;
        if(b > a)maior++;
        if(c > a)maior++;
        if(d > a)maior++;
        cout << maior << endl;
    }
    return 0;
}