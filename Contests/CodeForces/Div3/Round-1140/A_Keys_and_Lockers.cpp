#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        vector<int> v(n);
        for(int i=0;i<v.size();i++){
            cin>>v[i];
        }

        int minn = INT_MAX;
        bool found = false;

        for(int i=0;i<v.size();i++){
            if((v[i] + 1) % 3 != 0){
                minn = min(minn,v[i]);
                found = true;
            }
        }

        if(found) cout<<minn<<endl;
        else cout<<-1<<endl;

    }
}