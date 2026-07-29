//29-07-26

#include <bits/stdc++.h>
using namespace std;

long long int kmax = 1000000;

long long ncr(int n, int r)
{
    if (r < 0 || r > n)
        return 0;
    if (r == 0)
        return 1;

    long long int ans = 1;
    for (int i = 1; i <= r; i++)
    {
        ans = ans * (n - r + i) / i;
        if (ans > kmax)
            return kmax + 1;
    }

    return ans;
}

long long perm(vector<int> freq, long long int length)
{
    long long int ans = 1;
    for (int i : freq)
    {
        long long int x = ncr(length, i);
        ans *= x;
        length -= i;
        if (ans > kmax)
            return kmax + 1;
    }

    return ans;
}

string smallestPalindrome(string s, int k)
{
    int n = s.size();
    string left = s.substr(0, n / 2);
    string mid = "";

    if (n % 2)
    {
        mid = s[n / 2];
    }

    string res = "";
    vector<int> freq(26, 0);

    for (int i = 0; i < left.size(); i++)
    {
        freq[left[i] - 'a']++;
    }

    int initial_perm = perm(freq, n / 2);
    if (initial_perm < k)
        return "";

    for (int i = 0; i < n / 2; i++)
    {
        for (int j = 0; j < 26; j++)
        {
            if (freq[j] == 0)
                continue;
            freq[j]--;
            long long int next_perm = perm(freq, n / 2 - res.size() - 1);

            if (next_perm >= k)
            {
                res = res + (char)(j + 'a');
                break;
            }

            k -= next_perm;
            freq[j]++;
        }
    }

    string right = res;
    reverse(right.begin(), right.end());

    return res + mid + right;
}