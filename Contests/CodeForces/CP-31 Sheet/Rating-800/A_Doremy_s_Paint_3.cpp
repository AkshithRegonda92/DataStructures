#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        unordered_map<int,int> mp;

        int x;
        bool pos = true;

        for(int i=0;i<n;i++){
            cin>>x;
            mp[x]++;

            if(mp.size() > 2){
                pos = false;
            }
        }

        if(pos){
            vector<int> v;

            for(pair<int,int> x : mp) v.push_back(x.second);

            if(v.size() == 1 || abs(v[0]-v[1]) <= 1) cout<<"Yes"<<endl;
            else cout<<"No"<<endl;
        }else{
            cout<<"No"<<endl;
        }


    }
}