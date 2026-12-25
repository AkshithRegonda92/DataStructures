#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int a,d,l,r,k;

        cin>>a>>d>>l>>r>>k;

        int cur = a;

        if(l <= cur && cur <= r) cur = r + 1;

        for(int i = 2;i<=k;i++){
            cur = cur + d;

            if(l <= cur && cur <= r){
                cur = r + 1;
            }
        }

        cout<<cur<<endl;
    }
}