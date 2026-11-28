#include<bits/stdc++.h>
using namespace std;

vector<int> intersection(vector<int> &v1,vector<int> &v2){
    int i = 0;
    int j = 0;

    int n1 = v1.size();
    int n2 = v2.size();
    vector<int> ans;

    while(i < n1 && j < n2){
        if(v1[i] < v2[j]) i++;
        else if(v1[i] > v2[j]) j++;
        else{
            ans.push_back(v1[i]);
            i++;
            j++;
        }
    }

    return ans;
}

int main(){

    vector<int> v1,v2;

    int x;
    while(1){
        cin>>x;
        if(x==-1) break;
        v1.push_back(x);
    }

    while(1){
        cin>>x;
        if(x==-1) break;
        v2.push_back(x);
    }

    vector<int> ans = intersection(v1,v2);

    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }

    return 0;

}