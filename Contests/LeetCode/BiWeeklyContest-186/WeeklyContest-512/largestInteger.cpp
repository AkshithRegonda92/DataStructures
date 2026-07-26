#include <iostream>
#include <vector>
using namespace std;

int largestInteger(int n, int s)
{
    int x = 0;
    int i = 0;
    while (i < n)
    {
        x = x * 10 + 9;
        i++;
    }

    int ans = -1;
    while (x >= 0)
    {
        int temp = x;
        int sum = 0;

        while (temp)
        {
            int digit = temp % 10;
            temp /= 10;
            sum += digit;
        }

        if (sum == s)
        {
            ans = x;
            break;
        }

        x--;
    }

    return ans;
}

int main(){
    int n;
    cin>>n;
    int s;
    cin>>s;

    cout<<largestInteger(n,s);
}