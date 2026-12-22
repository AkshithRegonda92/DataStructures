#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;

        vector<int> v(n);

        for(int i=0;i<n;i++){
            cin>>v[i];
        }

        int maxx = INT_MIN;
        int maxi = -1;

        for(int i=0;i<n;i++){
            if((v[i] == maxx && (maxi != 0)) || (v[i] > maxx)){
                maxx = v[i];
                maxi = i;
            }
        }

        if(maxi == 0 || maxi == n-1) cout<<v[maxi]-1<<endl;
        else cout<<v[maxi] - 2<<endl;
    }
}