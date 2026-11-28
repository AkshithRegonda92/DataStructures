#include<bits/stdc++.h>
using namespace std;

//Algo
//k = k%n
//Reverse the entire array
//Then reverse the n-k places and then last k places
//Return the array

void reverse(vector<int> &v,int l,int r,int b){
    for(int i=l;i<(l+r)/2;i++){
        //cout<<"Swapping "<<v[i]<<" and "<<v[r-i-1+b];
        swap(v[i],v[r-i-1+b]);
    }

    cout<<endl;
}


void leftRotateByKPlaces(vector<int> &v,int k){

    int n = v.size();
    k = k%n;

    if(k == 0 || k == n) return;

    reverse(v,0,n,0);
    reverse(v,0,n-k,0);
    reverse(v,n-k,n,n-k);

}

int main(){

    int k;
    cin>>k;

    vector<int> v;

    int x;
    while(1){
        cin>>x;
        if(x==-1) break;
        v.push_back(x);
    }

    leftRotateByKPlaces(v,k);

    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }

    return 0;
}