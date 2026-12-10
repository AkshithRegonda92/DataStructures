#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> fourSum(vector<int> &nums, int target)
{

    if (nums.size() < 4)
        return {};
    sort(nums.begin(), nums.end());

    vector<vector<int>> ans;

    for (int i = 0; i < nums.size(); i++)
    {
        for (int j = i + 1; j < nums.size(); j++)
        {
            int k = j + 1;
            int l = nums.size() - 1;

            while (k < l)
            {
                long long sum = (long)nums[i] + nums[j] + nums[k] + nums[l];

                if (sum == target)
                {
                    ans.push_back({nums[i], nums[j], nums[k], nums[l]});
                    int x = nums[k];

                    while (k < l && nums[k] == x)
                        k++;
                    x = nums[l];
                    while (k < l && nums[l] == x)
                        l--;
                }
                else if (sum > target)
                {
                    l--;
                }
                else
                    k++;
            }

            int x = nums[j];

            while (j < nums.size() && x == nums[j])
                j++;
            j--;
        }

        int x = nums[i];

        while (i < nums.size() && x == nums[i])
            i++;
        i--;
    }

    return ans;
}

int main()
{
    vector<int> v;
    int x;

    while(1){
        cin>>x;
        if(x==-1) break;
        v.push_back(x);
    }

    int target;
    cin>>target;

    vector<vector<int>> ans = fourSum(v,target);

    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[0].size();j++){
            cout<<ans[i][j]<<" ";
        }

        cout<<endl;
    }
}