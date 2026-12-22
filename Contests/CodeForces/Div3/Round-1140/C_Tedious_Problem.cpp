#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        long long n,x;
        cin>>n;
        cin>>x;

        vector<long long> v(n);

        for(int i = 0;i < v.size();i++){
            cin>>v[i];
        }

        string ans = "-";
        bool pos = true;

        for(int i = 1;i<v.size();i++){
            if(v[i-1] <= v[i]){
                ans += '-';
                continue;
            }

            long long m = v[i] + x;
            long long n = 1LL * v[i] * x;

            if(m >= v[i-1] && n >= v[i-1]){
                if(m < n){
                    v[i] = m;
                    ans = ans + '+';
                }else{
                    v[i] = n;
                    ans = ans + '*';
                }
            }else if(m >= v[i-1]){
                v[i] = m;
                ans += '+';
            }else if(n >= v[i-1]){
                v[i] = n;
                ans += '*';
            }else{
                pos = false;
                break;
            }
        }

        if(pos) cout<<ans<<endl;
        else cout<<-1<<endl;
    }
}