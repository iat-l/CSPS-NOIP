#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    int n,t;
    cin>>n>>t;
    vector<int>nums(n);
    for(int i=0;i<n;++i){
        cin>>nums[i];
    }
    vector<int>target(t);
    for(int i=0;i<t;++i){
        cin>>target[i];
    }
    vector<int>ans(t);
    for(int i=0;i<t;++i){
        int l = 0;
        int r = n-1;
        while(l<r){
            int mid = l + (r-l)/2;
            if(nums[mid]<target[i]){
                l = mid +1;
            }
            else{
                r = mid;
            }
        }
        if(l<n-1 and nums[l]==target[i]){
            cout<<l+1<<" ";
        }
        else{
            cout<<-1<<" ";
        }
    }
    return 0;
}
