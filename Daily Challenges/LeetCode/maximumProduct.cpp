#include <bits/stdc++.h>
using namespace std;

int maximumProduct(vector<int> &nums)
{
    int first = INT_MIN;
    int second = INT_MIN;
    int third = INT_MIN;
    int firstMin = INT_MAX;
    int secondMin = INT_MAX;

    for (int i = 0; i < nums.size(); i++)
    {
        if (nums[i] > first)
        {
            third = second;
            second = first;
            first = nums[i];
        }
        else if (nums[i] > second)
        {
            third = second;
            second = nums[i];
        }
        else if (nums[i] > third)
        {
            third = nums[i];
        }

        if (nums[i] < firstMin)
        {
            secondMin = firstMin;
            firstMin = nums[i];
        }
        else if (nums[i] < secondMin)
        {
            secondMin = nums[i];
        }
    }

    return max(first * second * third, first * firstMin * secondMin);
}

int main(){
    int n;
    cin>>n;
    vector<int> nums;

    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        nums.push_back(x);
    }

    cout<<maximumProduct(nums);

}