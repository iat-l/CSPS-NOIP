#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    int w;
    cin>>w;
    int n;
    cin>>n;
    vector<int>nums(n);
    for(int i=0;i<n;++i){
        cin>>nums[i];
    }
    sort(nums.begin(),nums.end());
    int l =0;
    int r = n-1;
    int curr;
    int ans =0;
    int ans1 =0;
    while(l<=r){
        curr = nums[l] + nums[r];
        if(curr<=w){
            ++ans;
            ++l;
            --r;
        }
        else{
            --r;
            ++ans1;          //20 20 30 50 60 70 80 90 90
        }
    }
    cout<<ans1+ans;
    return 0;
}
