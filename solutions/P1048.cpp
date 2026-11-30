#include <bits/stdc++.h>
using namespace std;
struct noob{
    int ti;
    int val;
};
int main(){
    int n,m;
    cin>>n>>m;
    vector<int>dp(n+1,0);
    vector<noob>info(m);
    for(int i=0;i<m;++i){
        cin>>info[i].ti>>info[i].val;
    }
    for(noob j:info){
        for(int i=n;i>=0;--i){
            if(i>=j.ti){
                dp[i] = max(dp[i],dp[i-j.ti]+j.val);
            }
        }
    }
    cout<<dp[n];
    return 0;
}
