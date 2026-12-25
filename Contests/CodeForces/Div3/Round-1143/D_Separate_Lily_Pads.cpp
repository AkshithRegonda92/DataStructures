#include<bits/stdc++.h>
using namespace std;

long long gp2(long long k,long long &d){

    while(k % d == 0){
        d = d * 2;
    }
    d = d / 2;

    return d;
}

int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        map<long long,int> mp;

        int x;
        long long ans = 0;

        for(int i=0;i<n;i++){
            cin>>x;
            mp[x]++;
        }

        long long th = pow(2,61);

        for(const auto& e : mp){
            long long k = e.first;
            long long v = e.second;

            if(v == 1) continue;

            long long next = k;

            if(next > th){
                ans = ans + ((v*(v-1)))/2;
                continue;
            }

            long long d = 1;

            ans += v-1;

            next = next + gp2(next,d);

            mp[next] += v-1;

        }

        cout<<ans<<endl;
    }
}