#include <bits/stdc++.h>
using namespace std;

//This approach is based on the fact that ncr = (n/r)*(n-1cr-1)
//TC :O(n)
//SC: O(n)- for answer..


vector<int> getRow(int rowIndex)
{

    rowIndex += 1;

    vector<int> ans;
    long long x = 1;
    ans.push_back(x);

    for (int i = 1; i < rowIndex; i++)
    {
        x *= rowIndex - i;
        x = x / i;

        ans.push_back(x);
    }

    return ans;
}

int main(){
    int rowIndex;
    cin>>rowIndex;

    vector<int> row = getRow(rowIndex);

    for(int i=0;i<row.size();i++){
        cout<<row[i]<<" ";
    }
}