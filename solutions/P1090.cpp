#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    ll n;
    cin>>n;
    priority_queue<ll,vector<ll>,greater<ll>>w;
    for(ll i=0;i<n;++i){
        ll n;
        cin>>n;
        w.push(n);
    }
    ll s = 0;
    while(w.size()>1){
        ll s1 = w.top();
        w.pop();
        ll s2 = w.top();
        w.pop();
        s = s+ s1+s2;
        w.push(s1+s2);
    }
    cout<<s;
    return 0;
}
