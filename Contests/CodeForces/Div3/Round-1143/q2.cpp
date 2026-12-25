#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int m,n;

        cin>>m>>n;

        vector<string> v(m);

        for(int i=0;i<m;i++){
            cin>>v[i];
        }

        sort(v.begin(),v.end());
        bool pos = true;

        for(int i=m-1;i>0;i--){
            for(int j = 0;j<n;j++){
                if(v[i][j] == '.') continue;
                else{
                    if(v[i-1][j] != '#'){
                        pos = false;
                        break;
                    }
                }
            }
        }

        if(pos) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
}