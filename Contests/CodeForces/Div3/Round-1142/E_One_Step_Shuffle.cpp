#include<bits/stdc++.h>
using namespace std;

int minUnevenNess(vector<int> &v,vector<int> &dp,int i,int &ni){
    if(i >= v.size()) return 0;
    // else if(dp[i] != INT_MIN) return dp[i];
    else{
        int ns = INT_MAX;
        int s = INT_MAX;

        ns = minUnevenNess(v,dp,i+1,ni);
        ns = ns + (ni < v.size() ? abs(v[ni]-v[i]) : 0);

        if(i + 1 < v.size()){
            s = abs(v[i] - v[i+1]) + minUnevenNess(v,dp,i+2,ni) + abs(v[i]-v[ni]);
        }



        if(ns < s){
            // dp[i] = ns;
            ni = i;
        }else{
            // dp[i] = s;
            ni = i + 1;
        }
        // return dp[i];

        return min(ns,s);
    }
}

int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        vector<int> v(n);

        for(int i=0;i<n;i++){
            cin>>v[i];
        }

        vector<int> dp(n,INT_MIN);

        int ni = 1;

        cout<<minUnevenNess(v,dp,0, ni)<<endl;
    }
}