#include <bits/stdc++.h>
using namespace std;

vector<int> majorityElement(vector<int> &nums)
{

    int fs = 1;
    int fss = 1;

    int s;
    int ss;

    s = nums[0];
    int i = 1;

    while (i < nums.size() && nums[i] == s)
    {
        i++;
        fs++;
    }

    if (i >= nums.size())
    {
        return {s};
    }

    ss = nums[i];
    i++;

    for (; i < nums.size(); i++)
    {
        if (nums[i] == s)
        {
            fs++;
        }
        else if (nums[i] == ss)
        {
            fss++;
        }
        else if (!fs || !fss)
        {
            if (!fs && !fss)
            {
                s = nums[i];
                while (i < nums.size() && nums[i] == s)
                {
                    fs++;
                    i++;
                }
                if (i == nums.size())
                    break;
                ss = nums[i];
                fss = 1;
            }
            else if (!fs)
            {
                s = nums[i];
                fs = 1;
            }
            else
            {
                ss = nums[i];
                fss = 1;
            }
        }
        else
        {
            fs--;
            fss--;
        }
    }

    int t = nums.size() / 3 + 1;

    vector<int> ans;

    int f = 0;

    for (int i = 0; i < nums.size(); i++)
    {
        if (nums[i] == s)
            f++;
    }

    if (f >= t)
        ans.push_back(s);

    f = 0;

    for (int i = 0; i < nums.size(); i++)
    {
        if (nums[i] == ss)
            f++;
    }

    if (f >= t)
        ans.push_back(ss);

    return ans;
}

int main(){
    vector<int> v;

    int x;

    while(1){
        cin>>x;
        if(x==-1) break;
        v.push_back(x);
    }

    vector<int> ans = majorityElement(v);

    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}