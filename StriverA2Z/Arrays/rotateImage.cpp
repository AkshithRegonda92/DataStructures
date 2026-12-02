#include<bits/stdc++.h>
using namespace std;

void transpose(vector<vector<int>> &v){
    for(int i=0;i<v.size();i++){
        for(int j = i;j<v.size();j++){
            swap(v[i][j],v[j][i]);
        }
    }
}

void reverseArray(vector<int> &v){
    int n = v.size();
    for(int i=0;i<n/2;i++){
        swap(v[i],v[n-1-i]);
    }
}

void rotateImage(vector<vector<int>> &v,int n){
    transpose(v);

    for(int i=0;i<v.size();i++){
        reverseArray(v[i]);
    }
}

int main(){
    int n;
    cin>>n;
    vector<vector<int>> v(n,vector<int>(n));

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>v[i][j];
        }
    }

    rotateImage(v,n);

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<v[i][j]<<" ";
        }
        cout<<endl;
    }
    
}