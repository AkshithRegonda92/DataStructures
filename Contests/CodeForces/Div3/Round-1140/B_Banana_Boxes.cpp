#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        vector<pair<int,int>> v(n);

        for(int i=0;i<n;i++){
            int x;
            cin>>x;

            v[i] = {x,i};
        }

        sort(v.begin(),v.end(),[](pair<int,int> &p1,pair<int,int> &p2){return p1.first > p2.first;});

        int curr = 0;

        long long ans = 0;

        for(int i=0;i<n;i++){
            ans += abs(curr-v[i].second);
            curr = v[i].second;
        }

        cout<<ans<<endl;
    }
}