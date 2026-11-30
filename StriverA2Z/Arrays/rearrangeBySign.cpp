#include<bits/stdc++.h>
using namespace std;

void rearrangeBySign(vector<int> &v){
    int pos = -2;
    int neg = -1;
    int curr = 0;

    while(curr < v.size()){
        if(curr % 2 == 0 && v[curr] > 0) {
            pos += 2;
            curr++;
        }else if(curr % 2 == 0 && v[curr] < 0){
            while(v[curr] < 0){
                neg += 2;
                swap(v[curr],v[neg]);
            }
        }
    }
}

int main(){
    vector<int> v;
    int x;

    while(1){
        cin>>x;
        if(x==-1) break;
        v.push_back(x);
    }

    rearrangeBySign(v);

    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }

}