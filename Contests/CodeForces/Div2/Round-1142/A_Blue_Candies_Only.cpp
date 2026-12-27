#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        string s;
        cin>>s;

        int ans = 0;

        for(int i=0;i<n;i++){
            if(s[i] == 'B'){
                ans++;
            }

            if(i + 1 < n && s[i] == 'R' && s[i+1] == 'R'){
                ans++;
                i++;
            }
        }

        cout<<ans<<endl;
    }
}