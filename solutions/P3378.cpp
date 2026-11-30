#include <bits/stdc++.h>
using namespace std;
typedef int ll;
int main(){
    priority_queue<ll,vector<ll>,greater<ll>>nums;
    ll n;
    cin>>n;
    for(ll i=0;i<n;++i){
        ll op;
        cin>>op;
        if(op==1){
            ll x;
            cin>>x;
            nums.push(x);
        }
        if(op==2){
            if(!nums.empty()){
                ll ans = nums.top();
                cout<<ans<<endl;
            }
        }
        if(op==3){
            nums.pop();
        }
    }
    return 0;
}
