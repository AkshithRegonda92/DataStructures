//POTD 08-06-26 LEETCODE 3756

#include<bits/stdc++.h>
using namespace std;

struct segNode{
    long long x;
    long long exp;
    long long sum = 0;
};

int MOD = 1000000007;
    segNode temp = {0,1,0};
    void build(vector<segNode> &st,int i,string &s,int l,int r){
        if(l==r){
            st[i].x = s[l] - '0';
            if(st[i].x) st[i].exp = 10;
            else st[i].exp = 1;
            st[i].sum = st[i].x;
            return;               
        }
        int mid = (l+r)/2;
        build(st,2*i+1,s,l,mid);
        build(st,2*i+2,s,mid+1,r);
        st[i].x = ((1LL * st[2*i+1].x * st[2*i+2].exp) % MOD + st[2*i+2].x) % MOD;
        st[i].exp = (1LL * st[2*i+1].exp * st[2*i+2].exp) % MOD;
        st[i].sum = st[2*i+1].sum + st[2*i+2].sum;
    }

    segNode query(vector<segNode> &st,int i,int l,int r,int ql,int qr){
        if(ql>r || qr<l) return temp;
        if(l>=ql && r<=qr) return st[i];
        int mid = (l+r)/2;
        segNode left = query(st,2*i+1,l,mid,ql,qr);
        segNode right = query(st,2*i+2,mid+1,r,ql,qr);
        segNode ans;
        ans.x = ((1LL * left.x * right.exp) % MOD + right.x) % MOD;
        ans.exp = (1LL * left.exp * right.exp) % MOD;
        ans.sum = left.sum + right.sum;

        return ans;
    }

    vector<int> sumAndMultiply(string s, vector<vector<int>>& queries) {
        vector<segNode> st(4 * s.size());
        build(st,0,s,0,s.size()-1);

        vector<int> ans;

        for(int i=0;i<queries.size();i++){
            segNode answer = query(st,0,0,s.size()-1,queries[i][0],queries[i][1]);
            ans.push_back((1LL * answer.x * answer.sum) % MOD);
        }

        return ans;
}

int main(){
    string s;
    cin>>s;

    vector<vector<int>> queries;
    int l,r;
    while(cin>>l && cin>>r){
        queries.push_back({l,r});
    }

    vector<int> ans = sumAndMultiply(s,queries);

    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}
