#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n,k,x;

        cin>>n>>k;

        long long prev = -(1e9) + 1;
        bool sorted = true;

        for(int i=0;i<n;i++){
            cin>>x;
            if(x < prev) sorted = false;
            prev = x;

        }

        if(k >= 2 || sorted) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
}