#include<bits/stdc++.h>
using namespace std;

//Approach-1 Using hashmap
//TC: O(nlogn)
//SC: O(n)

//Approach-2 Using sorting + 2 pointers
//TC: O(nlogn)
//SC: O(n) if indices are required

struct node{
    int n;
    int idx;
};

int main(){
    vector<node> v;
    int x;
    int idx = 0;

    int target;
    cin>>target;

    while(1){
        cin>>x;
        if(x==-1) break;
        v.push_back({x,idx++});
    }

    sort(v.begin(),v.end());

    int l = 0;
    int sum = 0;
    int r = v.size() - 1;

    while(l < r){
        sum = v[l].n + v[r].n;
        if(sum == target) break;

        if(sum < target) l++;
        else r--;
    }

    cout<<"The indices are: "<<l<<" , "<<r;


}