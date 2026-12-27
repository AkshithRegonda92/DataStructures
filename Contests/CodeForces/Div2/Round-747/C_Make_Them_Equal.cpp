#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        string s;
        char c;

        int n;

        cin>>n>>c>>s;

        string ns = " " + s;

        int ansx;
        bool found = false;

        for(int i=1;i<=n;i++){
            int x = i;
            bool yes = true;
            int j = 1;
            int y = x;

            while(y <= n && yes){
                if(ns[y] != c) yes = false;
                j++;

                y = x*j;
            }

            if(yes){
                ansx = i;
                found = true;
                break;
            }
        }

        if(found && ansx == 1) cout<<0<<endl;
        else if(found) cout<<1<<" "<<ansx<<endl;
        else cout<<2<<" "<<n<<" "<<n-1<<endl;

    }
}