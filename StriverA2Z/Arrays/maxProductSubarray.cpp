#include<bits/stdc++.h>
using namespace std;

int maxProductSubarray(vector<int> &nums){
    int maxx = INT_MAX;

    int p = 1;
    int s = 1;

    for(int i=0;i<nums.size();i++){
        if(p == 0){
            p = 1;
        }
        if(s == 0){
            s = 1;
        }

        p = p * nums[i];
        s = s * nums[nums.size() - i - 1];

        maxx = max({maxx,p,s});
    }

    return maxx;

}

int main(){
    int n;
    cin>>n;

    vector<int> v(n);

    for(int i=0;i<n;i++){
        cin>>v[i];
    }

    cout<<"The max subarray product is : "<<maxProductSubarray(v);
}