#include <bits/stdc++.h>
using namespace std;
struct ti{
    int s;
    int e;
};
int main(){
    int n;
    cin>>n;
    vector<ti>t(n);
    for(int i=0;i<n;++i){
        cin>>t[i].s>>t[i].e;
    }
    sort(t.begin(), t.end(), [](const ti& a, const ti& b) {
    if (a.s != b.s) return a.s < b.s;
    return a.e < b.e;
});
    int curl = t[0].s;
    int curr = t[0].e;
    int ans1 = 0;
    int ans2 = 0;
    for(int i=1;i<n;++i){
        int l = t[i].s;
        int r = t[i].e;
        if(l<=curr){
            curr = max(curr,r);
        }
        else{
            ans1 = max(ans1,curr-curl);
            ans2 = max(ans2,l-curr);
            curl = l;
            curr = r;
        }
    }
    ans1 = max(ans1,curr-curl);
    cout<<ans1<<" "<<ans2;
    return 0;

}
