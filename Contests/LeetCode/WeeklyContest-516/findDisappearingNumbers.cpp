#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> findDisappearedNumbers(vector<int>& nums, int lower, int upper) {
        sort(nums.begin(),nums.end());

        if(upper <= nums[0] || lower >= nums[nums.size()-1]){
            if(lower==nums[0]&&upper==nums[nums.size()-1]) return {};
            if(lower==nums[nums.size()-1]) lower += 1;
            else if(upper == nums[0]) upper-=1;

            return {{lower,upper}};
        }
        
        vector<vector<int>> ans;
        int idx=0;
        while(nums[idx] < lower) idx++;
        int l = lower;
        int r;
        for(int i=idx;i<nums.size();i++){
            r = nums[i]-1;
            if(r>upper) break;
            if(r-l>=0) ans.push_back({l,r});
            l=nums[i]+1;
        }
        if(upper-l>=0) ans.push_back({l,upper});

        return ans;
    }
};