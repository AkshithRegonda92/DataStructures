//28-07-26

#include <bits/stdc++.h>
using namespace std;

string smallestPalindrome(string s)
{
    int n = s.size();
    string first = s.substr(0, n / 2);
    sort(first.begin(), first.end());

    string mid = "";
    if (n % 2)
        mid = s[n / 2];

    string second;

    if (n % 2)
        second = s.substr(n / 2 + 1, n / 2);
    else
        second = s.substr(n / 2, n / 2);

    sort(second.begin(), second.end());

    reverse(second.begin(), second.end());

    return first + mid + second;
}