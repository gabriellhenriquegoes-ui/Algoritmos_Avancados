#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<long long> nums;
    long long a;
    for(int i = 0; i < 4; i++){
        cin >> a;
        nums.push_back(a);
    }
    sort(nums.begin(), nums.end());
    cout << nums[3]-nums[0] << " " << nums[3]-nums[1] << " " << nums[3]-nums[2] << endl;
    return 0;
}