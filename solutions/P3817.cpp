#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    ll n,x;
    ll ans =0;
    cin>>n>>x;
    vector<ll>candy(n);
    for(ll i=0;i<n;++i){
        cin>>candy[i];
    }
    for(ll i=1;i<n;++i){
        ll sum = candy[i] + candy[i-1];
        ll req = sum-x;
        if(req>0){
            ll taker = min(req,candy[i]);
            candy[i] = candy[i] - taker;
            ans = ans + req;
        }
    }
    cout<<ans;
    return 0;
}
