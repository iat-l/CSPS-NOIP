#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    ll n,m;
    cin>>n>>m;
    vector<int>h(n);
    int r,l = 0;
    for(int i=0;i<n;++i){
        cin>>h[i];
        r = max(r,h[i]);
    }


    ll ans;
    while(l<=r){
        ll mid = l+(r-l)/2;
        ll wood =0;
        for(int i:h){
            if(i>mid){
                wood = wood +(i-mid);
            }
        }

        if(wood>=m){
            ans = mid;
            l = mid +1;
        }
        else{
            r = mid -1;
        }

    }
    cout<<ans;
    return 0;
}
