#include<bits/stdc++.h>
using namespace std;

long long pairs(vector<int> &v){
    if(v.size() < 2) return 0;
    else{
        long long y = 1LL * v.size() * (v.size() - 1)/2;
        
        for(int i = 0; i < v.size(); i++){
            if(i + 1 < v.size() && v[i + 1] == v[i] + 2) y--;
            if(i + 2 < v.size() && v[i + 2] == v[i] + 4) y--;
            if(i + 1 < v.size() && v[i + 1] == v[i] + 4) y--;
        }

        return y;
    }
}

int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        vector<long long> a(n+1);
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }

        unordered_map<long long,pair<vector<int>,vector<int>>> mp;

        for(int i=1;i<=n-4;i++){
            long long idx = a[i] + a[i+2] - a[i+4];
            if(i % 2) mp[idx].first.push_back(i);
            else mp[idx].second.push_back(i);
        }

        long long ans = 0;

        for(auto &p : mp){
            vector<int> odd = p.second.first;
            vector<int> even = p.second.second;

            ans += 1LL * odd.size() * even.size();

            ans += pairs(odd) + pairs(even);
        }

        cout<<ans<<endl;

    }
}