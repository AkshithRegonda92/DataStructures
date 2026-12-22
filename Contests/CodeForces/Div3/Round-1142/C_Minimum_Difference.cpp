#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        long long n,s;

        cin>>n>>s;

        if(s < (n*(n+1)/2)){
            cout<<-1<<endl;
            continue;
        }

        long long sum = n*(n+1)/2;

        long long diff = s - sum;
        long long extr = diff % n;
        diff = diff / n;
        vector<int> v(n);

        for(int i=0;i<n;i++) {
            v[i] = i+1 + diff;
        }

        int idx = n-1;

        while(extr){
            v[idx]++;
            extr--;
            idx--;
        }

        for(int i=0;i<n;i++){
            cout<<v[i]<<" ";
        }

        cout<<endl;
    }
}