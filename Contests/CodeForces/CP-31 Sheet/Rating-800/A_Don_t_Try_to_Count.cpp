#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n,m;
        cin>>n>>m;

        string x,s;

        cin>>x>>s;

        bool pos = false;
        int idx = -1;

        for(int i=0;i<n;i++){
            if(x[i] != s[0]) continue;

            int j = (i < n-1 ? i+1 : 0);
            int k = 1;

            while(k < m && s[k] == x[j]){
                j++;
                if(j == n) j = 0;
                k++;
            }

            if(k == s.size()){
                pos = true;
                idx = i;
                break;
            }

        }

        if(pos){
            if(x.size() >= s.size()) cout<<(n-idx < m)<<endl;
            else{
                int b = 1 + (m-n+idx) / n + ((m-n+idx)%n != 0);

                cout<<static_cast<int>(ceil(log2(b)))<<endl;
            }
        }else{
            cout<<-1<<endl;
        }
    }
}