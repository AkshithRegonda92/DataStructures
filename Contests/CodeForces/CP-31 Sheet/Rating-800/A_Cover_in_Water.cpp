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

        bool found = false;
        int empty = 0;

        for(int i=0;i<n;i++){
            if(s[i] == '#') continue;

            int x = 0;

            while(i < n && s[i] == '.'){
                empty++;
                i++;
                x++;
            }

            if(x > 2){
                found = true;
                break;
            }
        }

        if(found) cout<<2<<endl;
        else cout<<empty<<endl;
    }
}