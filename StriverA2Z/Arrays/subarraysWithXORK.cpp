#include<bits/stdc++.h>
using namespace std;

//This is the same approch followed to evaluate the number of the subarrays with sum k
//TC: O(nlogn)
//SC: O(n)

int subarraysWithXORK(vector<int> &v,int k){
    map<int,int> mp;
    int ans = 0;
    int x = 0;
    mp[x]++;
    for(int i=0;i<v.size();i++){
        x = x^v[i];
        int rem = x ^ k;

        if(mp.find(rem) != mp.end()){
            ans += mp[rem];
        }

        mp[x]++;
    }

    return ans;
}

int main(){
    int k;
    vector<int> v;
    int x;

    cin>>k;

    while(1){
        cin>>x;
        if(x==-1) break;
        v.push_back(x);
    }

    cout<<"The count of subarrays with XOR k is: "<<subarraysWithXORK(v,k);
}