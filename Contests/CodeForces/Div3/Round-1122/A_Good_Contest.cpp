#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        int a[3];
        cin>>a[0]>>a[1]>>a[2];

        int minEl = INT_MAX;

        for(int i=0;i<3;i++){
            minEl = min(minEl,a[i]);
        }

        cout<<n-minEl<<endl;

    }
}