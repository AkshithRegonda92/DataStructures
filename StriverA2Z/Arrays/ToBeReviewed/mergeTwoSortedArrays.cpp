#include <bits/stdc++.h>
using namespace std;

void mergeTwoSortedArrays(vector<int> &nums1, int m, vector<int> &nums2, int n)
{
    int i = m - 1;
    int j = n - 1;

    int idx = nums1.size() - 1;

    while (idx >= 0)
    {
        if ((i >= 0 && j >= 0 && nums1[i] >= nums2[j]) || j < 0)
        {
            nums1[idx] = nums1[i];
            i--;
        }
        else if ((i >= 0 && j >= 0 && nums2[j] > nums1[i]) || i < 0)
        {
            nums1[idx] = nums2[j];
            j--;
        }
        idx--;
    }
}

void version2(vector<int> &a,vector<int> &b){
    //This does not even need that extra O(n) space in the first array
    //But this consumes more time than the first one.

    int l = a.size() - 1;
    int r = 0;

    while(l >= 0 && r < b.size()){
        if(a[l] > b[r]){
            swap(a[l],b[r]);
            l--;
            r++;
        }else{
            break;
        }
    }

    sort(a.begin(),a.end());
    sort(b.begin(),b.end());
}

void myswap(vector<int> &a,vector<int> &b,int i,int j){
    if(a[i] > b[j]){
        swap(a[i],b[j]);
    }
}

void version3(vector<int> &a,vector<int> &b){
    //This must be studied in detail to know why does it work
    //This is inspired from the shell sort and it is also needed to be studied in detail
    //TC: O((m+n)log(m+n))
    int l = a.size() + b.size();
    int gap = (l/2) + (l%2);

    while(gap > 0){
        int left = 0;
        int right = left + gap;

        while(right < l){
            if(left < a.size() && right >= a.size()){
                myswap(a,b,left,right-a.size());
            }else if(left >= a.size()){
                myswap(b,b,left-a.size(),right-a.size());
            }else{
                myswap(a,a,left,right);
            }

            left++;
            right++;
        }

        if(gap == 1) break;

        gap = (gap/2) + (gap%2);
    }
}

int main()
{
    int m, n;
    cin >> m >> n;

    vector<int> a(m + n);
    vector<int> b(n);

    vector<int> ac,bc,ac2,bc2;

    for (int i = 0; i < m; i++){
        cin >> a[i];
        ac.push_back(a[i]);
        ac2.push_back(a[i]);
    }
    for (int i = 0; i < n; i++){
        cin >> b[i];
        bc.push_back(b[i]);
        bc2.push_back(b[i]);
    }

    mergeTwoSortedArrays(a,m,b,n);

    for (int i = 0; i < m + n; i++)
        cout << a[i] << " ";

    cout<<endl;

    version2(ac,bc);

    for(int i=0;i<m;i++) cout<<ac[i]<<" ";
    cout<<endl;
    for(int j=0;j<n;j++) cout<<bc[j]<<" ";

    cout<<endl;

    version3(ac2,bc2);

    for(int i=0;i<m;i++) cout<<ac2[i]<<" ";
    cout<<endl;
    for(int j=0;j<n;j++) cout<<bc2[j]<<" ";
}