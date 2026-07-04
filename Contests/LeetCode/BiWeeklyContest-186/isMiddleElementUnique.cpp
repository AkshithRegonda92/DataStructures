#include <iostream>
#include <vector>
#include <climits>
using namespace std;

bool isMiddleElementUnique(vector<int> &nums)
{
    int mid = nums[(nums.size() / 2)];

    for (int i = 0; i < nums.size(); i++)
    {
        if (nums[i] == mid && i != nums.size() / 2)
            return false;
    }
    return true;
}

int main()
{
    int n;
    cin >> n;
    vector<int> nums(n);

    for (int i = 0; i < n; i++)
        cin >> n;

    isMiddleElementUnique(nums);
}