#include<bits/stdc++.h>
using namespace std;

//We find the breakpoint
//Then find the smallest greater integer than the current one.
//Swap the two integers and reverse the later part 
//This gives the nextPermutation lexicographically


void nextPermutation(vector<int> &v){
    int br = -1;
    int n = v.size();

    for(int i = n-2; i>=0;i--){
        if(v[i] < v[i+1]){
            br = i;
            break;
        }
    }

    if(br == -1){
        reverse(v.begin(),v.end());
        return;
    }

    for(int i = n-1;i>=0;i--){
        if(v[i] > v[br]){
            swap(v[br],v[i]);
            break;
        }
    }

    reverse(v.begin() + br + 1,v.end());
}

int main(){
    vector<int> v;
    int x;

    while(1){
        cin>>x;
        if(x==-1) break;
        v.push_back(x);
    }

    nextPermutation(v);

    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}