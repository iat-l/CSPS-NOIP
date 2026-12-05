#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    ll n;
    cin>>n;
    vector<ll>nums(n+1,0);
    for(ll i=1;i<=n;++i){
        cin>>nums[i];
    }
    ll ans =0;
    for(ll i=0;i<n;++i){
        if(nums[i]<nums[i+1]){
            ans = ans + (nums[i+1]-nums[i]);
        }
    }
    cout<<ans;
    return 0;


}
