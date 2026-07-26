#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> aggregateTimeSeries(vector<vector<int>> &series1, vector<vector<int>> &series2)
{
    int p1 = 0;
    int p2 = 0;

    vector<vector<int>> ans;

    while (p1 != series1.size() && p2 != series2.size())
    {
        int small = p1;
        int large = p2;
        int currTs = series1[p1][0];
        if (series1[p1][0] > series2[p2][0])
        {
            small = p2;
            large = p1;
            currTs = series2[p2][0];
        }

        int sum = series1[p1][1] + series2[p2][1];

        if (series1[p1][0] == series2[p2][0])
        {
            p1++;
            p2++;
        }
        else
        {
            if (series1[p1][0] == currTs)
                p1++;
            else if (series2[p2][0] == currTs)
                p2++;
        }

        ans.push_back({currTs, sum});
    }

    while (p1 != series1.size())
    {
        ans.push_back(series1[p1]);
        p1++;
    }

    while (p2 != series2.size())
    {
        ans.push_back(series2[p2]);
        p2++;
    }

    return ans;
}

int main(){
    int m,n;
    cin>>m>>n;
    vector<vector<int>> s1(m,vector<int>(2));
    vector<vector<int>> s2(n,vector<int>(2));

    for(int i=0;i<m;i++){
        for(int j=0;j<2;j++){
            cin>>s1[i][j];
        }
    }

     for(int i=0;i<n;i++){
        for(int j=0;j<2;j++){
            cin>>s2[i][j];
        }
    }

    vector<vector<int>> ans = aggregateTimeSeries(s1,s2);

    for(int i=0;i<ans.size();i++){
        for(int j=0;j<2;j++){
            cout<<ans[i][j]<<" "<<ans[i][j];
        }
        cout<<endl;
    }

}