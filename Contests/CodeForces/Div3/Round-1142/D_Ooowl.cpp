#include<bits/stdc++.h>
using namespace std;

int l2(string &s,vector<int> &f,int k){
    if(s[s.size()-1] != 'l') k--;
    if(s[s.size()-2] != 'w') k--;

    if(s.size() - f[s.size()-3] -2 <= k) return s.size();
    else return (k > 0 ? k + 2 : 0);
}

// void lnw(string &s,vector<int> &v,int k,int li,int &lastTwo){
    
// }

int main(){
    int t;
    cin>>t;

    while(t--){
        int n,k;

        cin>>n>>k;

        string s;
        cin>>s;
        vector<int> f(n,0);
        if(s[0] == 'o') f[0] = 1;

        for(int i=1;i<n;i++){
            f[i] = f[i-1] + (s[i] == 'o');
        }

        int lastTwo = l2(s,f,k);

        bool l = false;
        bool w = false;
        int li,wi;

        for(int i=0;i<n;i++){
            if(s[i] == 'l'){
                l = true;
                li = i;
            }
        }

        for(int i = 0;i<(!l ? n : li);i++){
            if(s[i] == 'w'){
                w = true;
                wi = i;
            }
        }

        if(!l && !w){
            cout<<lastTwo<<endl;
            continue;
        }else if(w && !l && wi != n-1 && wi != 0){
            if(s[wi+1] != 'l') k--;
            if(wi - f[wi-1] <= k){
                lastTwo = max(lastTwo,wi+2);
            }else{
                lastTwo = max(lastTwo,(k > 0 ? k + 2 : 0));
            }
        }else if(l && !w && li >= 2){
            if(s[li-2] != 'w') k--;
            if(li-1-f[li-2] > k) lastTwo = max(lastTwo,(k > 0 ? k + 2 : 0));
            else lastTwo = max(lastTwo,li+1);
        }else if(l && w && wi >= 1){
            if(wi - f[wi-1] > k) lastTwo = max(lastTwo,(k > 0 ? k + 2 : 0));
            else lastTwo = max(lastTwo,wi+2);
        }

        cout<<lastTwo<<endl;


    }
}