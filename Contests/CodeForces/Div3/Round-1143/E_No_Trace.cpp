#include <bits/stdc++.h>
using namespace std;

long long subarraySum(vector<long long> &nums, int k)
{
    map<long long, int> mp;
    long long sum = 0;

    long long ans = 0;

    for (int i = 0; i < nums.size(); i++)
    {
        sum += nums[i];

        if (sum == k)
        {
            ans++;
        }

        long long remSum = sum - k;

        if (mp.find(remSum) != mp.end())
        {
            ans = ans + mp[remSum];
        }

        mp[sum]++;
    }

    return ans;
}

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        char ch;
        int x;
        vector<long long> v;
        int e = 0;
        int neg = 0;

        long long ph = 1e15;

        for (int i = 0; i < n; i++)
        {
            cin >> ch;

            if (ch == 'S')
            {

                v.push_back((e % 2 == 0 ? ph : -ph));
                e++;

                if (e % 2 == 1)
                    neg = 1;
                else
                    neg = 0;
            }
            else
            {
                cin >> x;

                v.push_back((neg == 1) ? -x : x);
            }
        }

        cout<<subarraySum(v,0)<<endl;
    }
}