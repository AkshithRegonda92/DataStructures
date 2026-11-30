#include<bits/stdc++.h>
using namespace std;

//Moore's voting algorithm
//It is just like groups of people fighting 1v1. One of them is dead and the other is weakened so that he can not fight with the other. 
//Here the groups are represented by a number
//We can guarantee that the majority element group will always survive it one exists.

//The worst case is all the smaller groups team up and fight against the majority element.
//Even them the majority element will survive. 

int majorityElement(vector<int> &v){
    int el;
    int cnt = 0;

    for(int i=0;i<v.size();i++){
        if(cnt == 0){
            el = v[i];
            cnt = 1;
        }else if(v[i] == el) cnt++;
        else cnt--;
    }

    int f = 0;
    for(int i=0;i<v.size();i++){
        if(v[i] == el) f++;
    }

    return f > v.size()/2 ? el : -1;
}

int main(){
    vector<int> v;
    int x;

    while(1){
        cin>>x;
        if(x==-1) break;
        v.push_back(x);
    }

    int me = majorityElement(v);
    if(me != -1){
        cout<<"The majorityElement is: "<<me;
    }else{
        cout<<"There is no majority element in the given array.";
    }
}