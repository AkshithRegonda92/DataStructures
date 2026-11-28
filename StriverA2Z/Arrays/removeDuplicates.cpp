#include<bits/stdc++.h>
using namespace std;

//Two Pointer approach

int removeDuplicates(vector<int> &v){
    int j=0;

    for(int i=1;i<v.size();i++){
        if(v[i] == v[j]) continue;
        else{
            swap(v[j+1],v[i]);
            j++;
        }
    }

    return j+1;
}

int main(){
    vector<int> v;

    int x;
    while(1){
        cin>>x;

        if(x==-1) break;
        v.push_back(x);
    }

    int unique = removeDuplicates(v);

    cout<<"Number of unique elements is: "<<unique;
    cout<<endl<<"The elements are: ";
    
    for(int i=0;i<unique;i++){
        cout<<v[i]<<" ";
    }

    return 0;
}