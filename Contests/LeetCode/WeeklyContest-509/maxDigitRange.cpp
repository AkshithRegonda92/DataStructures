#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int maxDigitRange(vector<int>& nums) {

        vector<int> digit_range;
        int maxRange = INT_MIN;

        for(int i=0;i<nums.size();i++){
            int x = nums[i];
            int largest = INT_MIN;
            int smallest = INT_MAX;

            while(x>0){
                int digit = x%10;
                if(digit > largest) largest = digit;
                if(digit < smallest) smallest = digit;

                x=x/10;
            }

            digit_range.push_back(largest-smallest);
            if(largest-smallest > maxRange) maxRange = largest-smallest;
        }

        int ans = 0; 
        for(int i=0 ; i<nums.size();i++){
            if(digit_range[i] == maxRange) ans += nums[i];
        }

        return ans;
}

int main(){
    int n;
    cin>>n;
    vector<int> nums(n);

    for(int i=0;i<n;i++){
        cin>>nums[i];
    }

    cout<<maxDigitRange(nums);
}