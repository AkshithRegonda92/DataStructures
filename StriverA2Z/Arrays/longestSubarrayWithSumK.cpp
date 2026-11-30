#include<bits/stdc++.h>
using namespace std;

//This works for both positive and negatives
//But it is not the optimal solution for thr positives

//TC: O(nlogn) for ordered map and O(n^2) for unordered map in the worst case.
//SC: O(n)

int longestSubArrayWithSumK(vector<int> &v,int k){
    int n = v.size();
    map<long long,int> mp;

    int maxLen = 0;

    long long sum = 0;

    for(int i=0;i<n;i++){
        sum += v[i];

        if(sum == k){
            maxLen = i + 1;
        }

        int remSum = sum - k;

        if(mp.find(remSum) != mp.end()){
            maxLen = max(maxLen,i-mp[remSum]);
        }

        if(mp.find(sum) == mp.end()){
            //we are checking for this condition because..
            //If we are standing at a position and the sum until that position is "sum", then we must look for the farthest left position such that the sum of the elements upto that position is "sum-k".
            //Hence we will be left with more number of elements summing k..

            mp[sum] = i;
        }
    }

    return maxLen;
}

//We can use the two pointer approach to solve this problem for array with only positives.
//TC: O(n)
//SC: O(1)

int forPositives(vector<int> &v,int k){
    int l = 0;
    long long sum = 0;
    int maxLen = 0;

    for(int r = 0;r<v.size();r++){
        sum = sum + v[r];

        if(sum > k){
            while(sum > k){
                sum -= v[l++];
            }
        }

        if(sum == k){
            maxLen = max(maxLen,r-l+1);
        }
    }

    return maxLen;
}

int main(){
    vector<int> v;
    int x;

    int k;
    cin>>k;

    while(1){
        cin>>x;
        if(x==-1) break;
        v.push_back(x);
    }

    int maxLen = longestSubArrayWithSumK(v,k);

    cout<<"The length of the longest subarray with sum "<<k<<" is: "<<maxLen;

    return 0;
}