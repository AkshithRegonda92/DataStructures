#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        string s;
        cin>>s;

        if(s[s.size()-1] == 'L'){
             cout<<-1<<endl;
             continue;
        }

        long long ans = 1;

        for(int i=s.size()-1;i>=0;i--){
            if(s[i] == 'L'){
                ans += 1;
            }else{
                ans += ans + 1;
            }
        }

        cout<<ans<<endl;
    }
}