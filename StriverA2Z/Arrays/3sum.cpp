#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> threeSum(vector<int> &nums)
{
    vector<vector<int>> ans;

    sort(nums.begin(), nums.end());

    for (int i = 0; i < nums.size(); i++)
    {
        if (i > 0 && nums[i] == nums[i - 1])
            continue;
        int l = i;
        int m = i + 1;
        int r = nums.size() - 1;

        int sum;

        while (m < r)
        {
            sum = nums[l] + nums[m] + nums[r];
            if (sum == 0)
            {
                ans.push_back({nums[l], nums[m], nums[r]});

                int x = nums[m];

                while (m < r && nums[m] == x)
                    m++;

                x = nums[r];

                while (m < r && nums[r] == x)
                    r--;
            }
            else if (sum > 0)
                r--;
            else
                m++;
        }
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

    vector<vector<int>> ans = threeSum(v);

    cout<<"The triplets are: "<<endl;

    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[0].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
}