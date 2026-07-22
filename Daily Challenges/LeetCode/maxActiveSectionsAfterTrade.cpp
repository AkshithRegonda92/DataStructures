//LeetCode 3499 21-07-26

//can be written in less lines by finding encountered_zero and encountered_one for the first time as they are not needed to be found afterwards. 

#include <iostream>
#include<climits>
using namespace std;

int maxActiveSectionsAfterTrade(string s)
{
    int encountered_zero = 0;
    int encountered_one = 0;
    int m_assigned = 0;
    int next_m_pos_assigned = 0;
    int max = INT_MIN;
    int l = 0;
    int m = 0;
    int r = 0;
    int next_m_pos = 0;
    int count = 0;
    int count_zero_left = 0;
    int count_zero_right = 0;

    s = '1' + s + '1';

    while (r != s.size())
    {

        if (s[r] == '1')
            count++;

        if (s[r] == '0' && !encountered_zero)
        {
            encountered_zero = 1;
        }

        if (encountered_zero == 1 && s[r] == '1' && !m_assigned)
        {
            m = r;
            m_assigned = 1;
            encountered_one = 1;
        }

        if (s[r] == '1' && encountered_zero == 2 && !next_m_pos_assigned)
        {
            next_m_pos = r;
            next_m_pos_assigned = 1;
        }

        if (encountered_zero == 1 && encountered_one == 1 && s[r] == '0')
        {
            encountered_zero = 2;
        }

        if (encountered_zero == 2 && s[r] == '1')
        {
            encountered_one = 2;
        }

        if (encountered_zero == 1 && s[r] == '0')
            count_zero_left++;
        else if (encountered_zero == 2 && s[r] == '0')
            count_zero_right++;

        if (encountered_zero == 2 && encountered_one == 2 && s[r] == '0')
        {
            if (count_zero_left + count_zero_right - 1 > max)
            {
                max = count_zero_left + count_zero_right - 1;
            }

            l = m;
            m = next_m_pos;
            encountered_zero = 2;
            encountered_one = 1;
            count_zero_left = count_zero_right - 1;
            count_zero_right = 1;
            next_m_pos_assigned = 0;
        }

        r++;
    }

    if (count_zero_left + count_zero_right > max && encountered_one == 2 && encountered_zero == 2)
    {
        max = count_zero_left + count_zero_right;
    }

    if (encountered_one == 2 && encountered_zero == 2)
    {

        count += max;
    }

    return count - 2;
}

int main(){
    string s;
    cin>>s;

    cout<<maxActiveSectionsAfterTrade(s);

    return 0;
}