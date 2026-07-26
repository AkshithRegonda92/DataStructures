#include <bits/stdc++.h>
using namespace std;

int maxProduct(int n)
{
    int temp = n;
    int max = INT_MIN;
    int max2 = INT_MIN;
    int maxpos = -1;
    int i = 0;

    while (temp)
    {
        int digit = temp % 10;
        temp /= 10;
        if (digit > max)
        {
            maxpos = i;
            max = digit;
        }

        i++;
    }

    temp = n;
    i = 0;
    while (temp)
    {
        int digit = temp % 10;
        temp /= 10;

        if (digit > max2 && digit <= max && i != maxpos)
            max2 = digit;

        i++;
    }
    return max * max2;
}

int main(){
    int n;
    cin>>n;

    cout<<maxProduct(n);
}