#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        long long n;
        cin>>n;

        vector<long long> v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }

        vector<vector<long long>> dp(n,vector<long long>(2,0));

        dp[n-1][1] = 1e9 + 1;

        for(int i = n-2;i>=0;i--){
            long long x = dp[i+1][0] + abs(v[i]-v[i+1]);
            long long y = dp[i+1][1];

            if(i + 2 < n) y = y + abs(v[i]-v[i+2]);

            dp[i][0] = min(x,y);

            x = abs(v[i]-v[i+1]);
            y = abs(v[i]-v[i+1]);

            if(i + 2 < n){
                x = x + abs(v[i]-v[i+2]) + dp[i+2][0];
                y = y + dp[i+2][1];
            }

            if(i + 3 < n){
                y = y + abs(v[i]-v[i+3]);
            }

            dp[i][1] = min(x,y);


        }

        cout<<min(dp[0][0],dp[0][1])<<endl;

    }
}