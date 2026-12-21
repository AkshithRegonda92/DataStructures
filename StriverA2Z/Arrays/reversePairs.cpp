#include<bits/stdc++.h>
using namespace std;

int reversePairs(vector<int> &nums,int i,int j){
    if(i == j) return 0;
    int mid = i + (j-i)/2;
    int left = reversePairs(nums,i,mid);
    int right = reversePairs(nums,mid+1,j);
    int midd = 0;
    int l = i;
    int r = mid + 1;

    vector<int> v;

    while(l <= mid && r <= j){
        if(nums[l] <= 2*nums[r]){
            l++;
        }else{
            midd = midd + mid - l + 1;
            r++;
        }
    }

    l = i;
    r = mid + 1;

    while(l <= mid && r <= j){
        if(nums[l] < nums[r]){
            v.push_back(nums[l]);
            l++;
        }else{
            v.push_back(nums[r]);
            r++;
        }
    }

    while(l <= mid){
        v.push_back(nums[l]);
        l++;
    }
    while(r <= j){
        v.push_back(nums[r]);
        r++;
    }
}

int main(){
    vector<int> v;

    int x;
    while(1){
        cin>>x;
        if(x==-1) break;
        v.push_back(x);
    }

    cout<<"The number of reverse pairs in the given input is: "<<reversePairs(v,0,v.size()-1);
}