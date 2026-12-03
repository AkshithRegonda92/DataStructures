#include <bits/stdc++.h>
using namespace std;

vector<int> spiralOrder(vector<vector<int>> &matrix)
{
    vector<int> ans;
    pair<int, int> p;
    pair<int, int> s = {matrix.size(), matrix[0].size()};

    int u = 0;

    while (matrix[p.first][p.second] != 101)
    {
        while (p.second < s.second)
        {
            ans.push_back(matrix[p.first][p.second]);
            matrix[p.first][p.second] = 101;
            p.second++;
        }
        p.second--;
        p.first++;

        if (p.first >= s.first || matrix[p.first][p.second] == 101)
            break;

        while (p.first < s.first)
        {
            ans.push_back(matrix[p.first][p.second]);
            matrix[p.first][p.second] = 101;
            p.first++;
        }
        p.first--;
        p.second--;

        if (p.second < u || matrix[p.first][p.second] == 101)
            break;

        while (p.second >= u)
        {
            ans.push_back(matrix[p.first][p.second]);
            matrix[p.first][p.second] = 101;
            p.second--;
        }
        p.second++;
        p.first--;
        while (p.first > u)
        {
            ans.push_back(matrix[p.first][p.second]);
            matrix[p.first][p.second] = 101;
            p.first--;
        }
        p.first++;
        p.second++;

        s.first--;
        s.second--;

        u++;
    }

    return ans;
}

int main(){
    int m,n;
    cin>>m>>n;
    vector<vector<int>> v(m,vector<int>(n));

    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>v[i][j];
        }
    }

    vector<int> ans = spiralOrder(v);

    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<v[i][j]<<" ";
        }
        cout<<endl;
    }
}