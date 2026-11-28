#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        string s;
        cin>>s;

        stack<int> s1;
        stack<int> s2;

        for(int i=0;i<n;i++){
            if(s[i] == '1') s1.push(i+1);
            else if(s[i] == '2'){
                if(!s1.empty()){
                    s1.pop();
                    s2.push(i+1);
                }
            }
        }

        vector<int> ans;

        while(!s1.empty()){
            ans.push_back(s1.top());
            s1.pop();
        }

        while(!s2.empty()){
            ans.push_back(s2.top());
            s2.pop();
        }

        cout<<ans.size()<<endl;

        sort(ans.begin(),ans.end());

        for(int i=0;i<ans.size();i++){
            cout<<ans[i]<<" ";
        }

        cout<<endl;
    }
}