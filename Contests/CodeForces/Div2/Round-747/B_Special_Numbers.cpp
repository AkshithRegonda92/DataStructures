#include<bits/stdc++.h>
using namespace std;

long long MOD = 1e9 + 7;

long long power(long long n,long long x){
    long long ans = 1;

    for(int i = 1;i<=x;i++){
        ans = (ans*n) % MOD;
    }

    return ans;
}

int main(){
    int t;
    cin>>t;

    while(t--){
        int n,k;
        cin>>n>>k;

        long long ans = 0;
        int x = 0;

        while(k){
            int rem = k % 2;
            k = k /2;

            x++;

            if(rem == 0) continue;

            ans += power(n,x-1) % MOD;
            
        }

        ans = ans % MOD;

        cout<<ans<<endl;
    }
}