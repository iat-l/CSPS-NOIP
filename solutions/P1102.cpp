#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    int n,c;
    cin>>n>>c;
    vector<int>vnums(n);
    unordered_map<ll,ll>nums;
    for(int i=0;i<n;++i){
        ll inp;
        cin>>inp;
        nums[inp]++;
        vnums[i] = inp;
    }
    ll ans =0;
    for(int i=0;i<n;++i){
        int target = vnums[i] + c;
        if(nums.count(target)){
            ans = ans + nums[target];
            }
    }
    cout<<ans;
    return 0;
}
