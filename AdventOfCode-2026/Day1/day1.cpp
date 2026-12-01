#include<bits/stdc++.h>
using namespace std;

int main(){
    map<int,int> mp;

    vector<int> v;

    ifstream f("input.txt");
    string line;
    int x;

    while(getline(f,line)){
        x = stoi(line);
        v.push_back(x);
        mp[x]++;
    }

    int fl,sl,tl;
    int ff = INT_MAX;
    int sf = INT_MAX;
    int tf = INT_MAX;

    for(auto it : mp){
        int val = it.first;
        int f = it.second;

        if(f < ff){
            tf = sf;
            tl = sl;
            sf = ff;
            sl = fl;
            ff = f;
            fl = val;
        }else if(f < sf){
            tf = sf;
            tl = sl;
            sf = f;
            sl = val;
        }else if(f < tf){
            tf = f;
            tl = val;
        }
    }

    int prod = fl * sl * tl;

    cout<<"The product of the ID's of three most common items is: "<<prod;

    //The above code is used for both part-1 and 2 as it only changed from a ">" sign to "<" sign only..
}