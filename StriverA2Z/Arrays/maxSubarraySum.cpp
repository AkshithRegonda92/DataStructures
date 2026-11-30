#include<bits/stdc++.h>
using namespace std;

//Kadane's Algorithm
//At every point add the element to the sum 
//Take the maximum until that point
//If currSum is neg, drop it and initialize the currSum to zero again
//Because if the curr sum is neg it does not add up anything for the upcoming elements.So it is better to drop it..


int maxSubarraySum(vector<int> &v){
    int maxSum = INT_MIN;
    int curr = 0;

    for(int i=0;i<v.size();i++){
        curr += v[i];
        maxSum = max(maxSum,curr);

        if(curr < 0) curr = 0;
    }

    return maxSum;
}

int main(){
    vector<int> v;
    int x;

    while(1){
        cin>>x;
        if(x==-100) break;
        v.push_back(x);
    }

    int maxSum = maxSubarraySum(v);

    cout<<"The maximum subarray sum of the given inout is: "<<maxSum;
}