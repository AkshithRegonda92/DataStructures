#include<bits/stdc++.h>
using namespace std;

int largestElement(vector<int> &v){
     int largest = INT_MIN;

    for(int i=0;i<v.size();i++){
        largest = max(largest,v[i]);
    }

    return largest;
}

int main(){
    vector<int> v;

    int x;

    while(1){
        cin >> x;
        if(x==-1) break;
        v.push_back(x);
    }

    int largest = largestElement(v);

    cout<<"The largest element is: "<<largest;
}