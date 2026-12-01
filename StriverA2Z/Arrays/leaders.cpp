#include<bits/stdc++.h>
using namespace std;

vector<int> leaders(vector<int> &v){
    int m = INT_MIN;

    vector<int> ans;

    for(int i = v.size()-1;i>=0;i--){
        if(v[i] > m){
            m = v[i];
            ans.push_back(v[i]);
        }
    }

    reverse(ans.begin(),ans.end());

    return ans;
}

int main(){
    vector<int> v;
    int x;

    while(1){
        cin>>x;
        if(x==-1) break;
        v.push_back(x);
    }

    vector<int> l = leaders(v);

    for(int i=0;i<l.size();i++){
        cout<<l[i]<<" ";
    }
}