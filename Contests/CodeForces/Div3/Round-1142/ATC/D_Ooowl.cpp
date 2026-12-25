#include<bits/stdc++.h>
using namespace std;

int l2(string &s,int k){
    if(k < 0) return 0;
    bool l = false;
    bool w = false;

    int ans = 0;

    // cout<<"In function";

    for(int i=s.size()-1;i>=0;i--){
        if(!l && s[i] == 'l'){
            ans++;
            l = true;
        }else if(l && !w && s[i] == 'w'){
            w = true;
            ans++;
        }else if(k > 0 && l && w && s[i] != 'o'){
            k--;
            ans++;
        }else if(l && w && s[i] == 'o'){
            ans++;
        }
    }

    return (ans >= 3 ? ans : 0);
}

int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        int k;

        string s;

        cin>>n>>k>>s;

        int x1 = l2(s,k);

        string t1 = s;

        t1[n-1] = 'l';

        int x2 = l2(t1,k-1);

        string t2 = s;

        for(int i = t2.size()-1;i>=0;i--){
            if(t2[i] == 'l' && i >= 1){
                t2[i-1] = 'w';
                break;
            }
        }

        int x3 = l2(t2,k-1);

        string t3 = s;

        t3[t3.size()-1] = 'l';
        t3[t3.size()-2] = 'w';

        int x4 = l2(t3,k-2);

        int ans = max({x1,x2,x3,x4});

        
        cout<<ans<<endl;

    }
}