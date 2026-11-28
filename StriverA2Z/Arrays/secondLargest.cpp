#include<bits/stdc++.h>
using namespace std;

int secondLargest(vector<int> &v){
    int l = INT_MIN;
    int sl = INT_MIN;

    for(int i=0;i<v.size();i++){
        if(v[i]>l){
            sl = l;
            l = v[i];
        }else if(v[i] > sl){
            sl=v[i];
        }
    }

    return sl;
}

int main(){
    vector<int> v;
    int x;

    while(1){
        cin>>x;
        if(x==-1) break;
        v.push_back(x);
    }

    int sl = secondLargest(v);

    cout<<"The second largest element is: "<<sl;

    return 0;
}