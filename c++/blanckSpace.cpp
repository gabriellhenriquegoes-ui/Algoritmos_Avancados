#include <bits/stdc++.h>
using namespace std;

int main(){
    long long t, n, a, maior, seq;
    cin >> t;
    while(t--){
        cin >> n;
        maior = 0;
        seq = 0;
        while(n--){
            cin >> a;
            if(a == 0)seq++;
            else seq = 0;
            if(seq > maior) maior = seq;
        }
        cout << maior << endl;
    }
    return 0;
}