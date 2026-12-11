#include <bits/stdc++.h>
using namespace std;

int main(){
    long long t, a, b, c;
    cin >> t;
    while(t--){
        vector<long long> nums;
        cin >> a >> b >> c;
        nums.push_back(a);
        nums.push_back(b);
        nums.push_back(c);
        sort(nums.begin(), nums.end());
        cout << nums[1] << endl;
    }
    return 0;
}