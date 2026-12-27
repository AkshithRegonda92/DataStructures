#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n,x;
        cin>>n>>x;

        vector<int> v(n);

        for(int i=0;i<n;i++) cin>>v[i];

        int maxd = v[0];

        for(int i=0;i<n-1;i++){
            maxd = max(maxd,v[i+1]-v[i]);
        }

        maxd = max(maxd,2*(x-v[n-1]));
        cout<<maxd<<endl;
    }


}