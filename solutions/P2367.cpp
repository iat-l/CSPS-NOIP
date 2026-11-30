#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    int a;
    cin>>n>>a;
    vector<int>scores(n);
    for(int i=0;i<n;++i){
        cin>>scores[i];
    }
    vector<int> d(n,0);
    for(int i=0;i<a;++i){
        int s,e,add;
        cin>>s>>e>>add;
        d[s-1] += add;
        d[e] -= add;
    }
    int cur = 0;
    int ans = INT_MAX;
    for(int i=0;i<n;++i){
        cur += d[i];
        int v = scores[i] + cur;
        if(v < ans) ans = v;
    }
    cout<<ans;
    return 0;
}
