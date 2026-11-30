#include<bits/stdc++.h>
using namespace std;

int maxConsecutiveOnes(vector<int> &v){
    int maxOnes = 0;
    int count = 0;

    int n = v.size();

    for(int i=0;i<n;i++){
        if(v[i] == 1) count++;
        else count = 0;

        maxOnes = max(maxOnes,count);

    }

    return maxOnes;
}

int main(){
    vector<int> v;
    int x;

    while(1){
        cin>>x;
        if(x==-1) break;

        v.push_back(x);
    }

    int maxOnes = maxConsecutiveOnes(v);

    cout<<"The maximum numer of the consecutive ones is: "<<maxOnes;

    return 0;
}