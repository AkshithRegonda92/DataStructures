#include<bits/stdc++.h>
using namespace std;

vector<int> xorApproach(vector<int> &v,int n){
    int xr = 0;
    int xrn = 0;
    for(int i=1;i<=n;i++){
        xr = xr ^ v[i];
        xrn = xrn ^ i;
    }

    int xry = xr ^ xrn;

    int bitno = 0;
    while(1){
        if((xry & (1<<bitno)) != 0){
            break;
        }
        bitno++;
    }

    int g0 = 0;
    int g1 = 0;

    for(int i=1;i<=n;i++){
        if((v[i] & (1<<bitno)) != 0){
            g1 ^= v[i];
        }else{
            g0 ^= v[i];
        }
    }

    for(int i=1;i<=n;i++){
        if((i & (1<<bitno)) != 0){
            g1 ^= i;
        }else{
            g0 ^= i;
        }
    }

    int rep,missing;

    int cnt = 0;

    for(int i = 1;i<=n;i++){
        if(v[i] == g0) cnt++;
    }

    if(cnt == 2) return {g0,g1};
    else return {g1,g0};


}

vector<int> equations(vector<int> &v,int n){
    long long sos = (n*(2*n+1)*(n+1))/6;
    long long soi = (n*(n+1))/2;

    long long s = 0;
    long long s2 = 0;
    for(int i=1;i<=n;i++){
        s = s + v[i];
        s2 = s2 + v[i]*v[i];
    }

    int val1 = s-soi;
    int val2 = s2 - sos;

    val2 = val2 / val1;
    int x = (val1 + val2) / 2;
    int y = x - val1;

    return {x,y};
}

int main(){
    int n;
    cin>>n;
    vector<int> v(n+1);

    for(int i=1;i<=n;i++) cin>>v[i];

    //Approach 2

    vector<int> ans = equations(v,n);
    cout<<"Approach-2: "<<ans[0]<<" "<<ans[1]<<endl;

    //Approach-3;

    ans = xorApproach(v,n);
    cout<<"Approach-3: "<<ans[0]<<" "<<ans[1]<<endl;

    int rep;
    int missing;
    int i = 1;

    //Approach1-Mine

    while(i<=n){
        if(v[i] == -1){
            i++;
            continue;
        }

        if(v[v[i]] == -1){
            rep = v[i];
            i++;
            continue;
        }

        int y = v[i];
        swap(v[i],v[v[i]]);
        v[y] = -1;

        if(v[i] == i){
            v[i] = -1;
            i++;
        }
    }

    for(int i=1;i<=n;i++){
        if(v[i] != -1){
            missing = i;
            break;
        }
    }

    cout<<"The repeating number is :"<<rep;
    cout<<endl<<"The missing number is: "<<missing<<endl;
}