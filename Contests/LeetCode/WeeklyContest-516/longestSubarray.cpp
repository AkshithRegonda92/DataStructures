#include<bits/stdc++.h>
using namespace std;

class Solution {
public:

    static const int MAX = 100005;
    static vector<int> spf;
    static bool is_initialised;
    

    void preCal(){
        if(is_initialised) return;
        spf.resize(MAX);
        for(int i = 1;i<MAX;i++){
            spf[i] = i;
        }

        for(int i=2;i*i<MAX;i++){
            if(spf[i] == i){
                for(int j=i*i;j<MAX;j+=i){
                    if(spf[j] == j) spf[j] = i;
                }
            }
        }
        is_initialised = true;
    }

    vector<int> getPrimeFactors(int n){
        vector<int> ans;
        while(n>1){
            int p = spf[n];
            ans.push_back(p);

            while(n%p == 0) n/=p;
        }

        return ans;
    }
    
    int longestSubarray(vector<int>& nums, int k) {

        preCal();
        int n = nums.size();
        int l=0;
        int ans = 0;

        vector<int> pf(MAX,0);
        int cnt = 0;

        for(int i=0;i<n;i++){
            vector<int> f = getPrimeFactors(nums[i]);

            for(int p : f){
                if(pf[p] == 0) cnt++;
                pf[p]++;
            }

            while(cnt > k && l<=i){
                vector<int> lf = getPrimeFactors(nums[l]);
                for(int p : lf){
                    pf[p]--;
                    if(pf[p] == 0) cnt--;
                }
                l++;
            }

            ans = max(ans,i-l+1);
        }

        return ans;
    }
};