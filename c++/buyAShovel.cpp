#include <bits/stdc++.h>
using namespace std;

int main(){
    long long k, r, i = 1;
    cin >> k >> r;
    while (true){
        if((i*k-r)%10 == 0){
            break;
        }
        else if((i*k)%10 == 0){
            break;
        }
        i++;
    }
    cout << i;
    return 0;
}