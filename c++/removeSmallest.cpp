#include <bits/stdc++.h>
using namespace std;

int main(){
    long long t, n, a;
    cin >> t;
    while(t--){
        bool yes = true;
        cin >> n;
        vector<long long> nums;
        while(n--){
            cin >> a;
            nums.push_back(a);
        }
        sort(nums.begin(), nums.end());
        for(int i = 0; i < nums.size()-1; i++){
            if(nums[i+1] - nums[i] > 1) yes = false;
        }
        if(yes) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}