#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> merge(vector<vector<int>> &intervals)
{
    sort(intervals.begin(), intervals.end(), [](vector<int> &a, vector<int> &b)
         { return a[0] < b[0]; });

    vector<vector<int>> ans;

    int st = intervals[0][0];
    int et = intervals[0][1];

    for (int i = 1; i < intervals.size(); i++)
    {
        if (et < intervals[i][0])
        {
            ans.push_back({st, et});
            st = intervals[i][0];
            et = intervals[i][1];
        }
        else if (et >= intervals[i][0] && et < intervals[i][1])
        {
            et = intervals[i][1];
        }
    }

    ans.push_back({st, et});

    return ans;
}

int main()
{
    vector<vector<int>> v;

    int x,y;

    while(1){
        cin>>x>>y;
        if(x==-1) break;
        v.push_back({x,y});
    }

    vector<vector<int>> ans = merge(v);

    cout<<"The merged inntervals are: "<<endl;

    for(int i=0;i<ans.size();i++){
        cout<<ans[0][0]<<" "<<ans[0][1]<<endl;
    }
}