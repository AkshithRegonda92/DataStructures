#include <bits/stdc++.h>
using namespace std;

struct node
{
    int freq = 0;
    int value = 1;
};

bool comp(node a, node b)
{
    return b.freq >= a.freq;
}

int minimumPushes(string word)
{
    vector<node> v(26);
    int count = 0;

    for (int i = 0; i < word.size(); i++)
    {
        v[word[i] - 'a'].freq++;
        v[word[i] - 'a'].value += count / 8;
        count++;
    }

    int ans = 0;

    for (int i = 0; i < word.size(); i++)
    {
        ans += v[word[i] - 'a'].value;
    }

    return ans;
}