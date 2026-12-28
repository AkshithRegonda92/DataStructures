#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        int x;
        cin>>x;

        bool yes = (x == 1);

        for(int i=1;i<n;i++) cin>>x;

        if(yes) cout<<"Yes"<<endl;
        else cout<<"No"<<endl;
    }
}