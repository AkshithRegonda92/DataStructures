#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        string s;

        cin>>n>>s;

        int l1 = 0; //number of ones on the left
        int r0 = 0; //number of ones on the right

        for(int i = 0;i<n;i++){
            if(s[i] == '0') r0++;
        }

        if(s[0] == '1'){
            cout<<r0<<endl;
            continue;
        }

        int ans = n;
        for(int i=0;i<n;i++){
            if(s[i] == '1'){
                //number of ones will increase on the left
                l1++;
            }else{
                r0--;
                //the current zero is added into the left part so we decrease the number of zeroes in the right by one.
            }

            ans = min(ans,l1+r0);
        }

        cout<<ans<<endl;

    }
}