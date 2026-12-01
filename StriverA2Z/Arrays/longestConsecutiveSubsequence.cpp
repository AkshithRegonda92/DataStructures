#include<bits/stdc++.h>
using namespace std;

int longestConsecutiveSubsequence(vector<int> &v){
    int longest = 0;

    unordered_set<int> s;

    for(int i=0;i<v.size();i++){
        s.insert(v[i]);
    }

    for(auto it : s){
        if(s.find(it-1) != s.end()) continue;
        else{
            int x = it;
            int curr = 1;

            while(s.find(x+1) != s.end()){
                curr++;
                x++;
            }

            longest = max(longest,curr);
        }
    }

    return longest;
}

int main(){
    vector<int> v;
    int x;

    while(1){
        cin>>x;
        if(x==-1) break;
        v.push_back(x);
    }

    int lcs = longestConsecutiveSubsequence(v);

    cout<<"The length of the longest consecutive subsequence is: "<<lcs;
}