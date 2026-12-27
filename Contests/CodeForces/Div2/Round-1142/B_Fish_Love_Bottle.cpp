#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        long long n,m,l1,l2,r1,r2;

        cin>>n>>m>>l1>>r1>>l2>>r2;

        long long x1 = l2-l1-1;
        long long x2 = l1-l2-1;

        if((x1 < 0 && x2 >= 0) || n <= l1) cout<<"Cat"<<endl;
        else if((x1 >= 0 && x2 < 0) || m + l1 <= l2) cout<<"Fish"<<endl;
        else if(n < m) cout<<"Cat"<<endl;
        else{
            x1 = n - l1;
            x2 = m + l1 - l2;

            if(x1 > x2) cout<<"Fish"<<endl;
            else cout<<"Cat"<<endl;
        }
    }
}