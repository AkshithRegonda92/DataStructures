#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        if(n <= 3) cout<<-1<<endl;
        else{
            vector<int> v(n);

            v[0] = 4;
            v[1] = 3;
            v[2] = 2;
            v[3] = 1;

            for(int i = 4;i<n;i++){
                v[i] = i + 1;
            }

            for(int i=0;i<n;i++){
                cout<<v[i]<<" ";
            }

            cout<<endl;

        }

    }
}