#include<bits/stdc++.h>
using namespace std;

vector<int> getDirections(char ch){
    if(ch == 'J') return {1,0,0,1};
    else if(ch == 'F') return {0,1,1,0};
    else if(ch == 'L') return {1,1,0,0};
    else if(ch == '7') return {0,0,1,1};
    else if(ch == '|') return {1,0,1,0};
    else if(ch == '-') return {0,1,0,1};
    else if(ch == '.' || ch == '#') return {0,0,0,0};
}

char getChar(char u,char r,char b,char l){
    int uf = getDirections(u)[2];
    int rf = getDirections(r)[3];
    int bf = getDirections(b)[0];
    int lf = getDirections(l)[1];

    if((!uf && !bf && u != '.' && b != '.') && (lf || l == '.') && (rf || r == '.')){
        lf = 1;
        rf = 1;
    }else if((!rf && !lf && r != '.' && l != '.') && (uf || u == '.') && (bf || b == '.')){
        uf = 1;
        bf = 1;
    }else if((!uf && !lf && u != '.' && l != '.') && (rf || r == '.') && (bf || b == '.')){
        rf = 1;
        bf = 1;
    }else if((!rf && !uf && r != '.' && u != '.') && (lf || l == '.') && (bf || b == '.')){
        lf = 1;
        bf = 1;
    }else if((!rf && !bf && r != '.' && b != '.') && (uf || u == '.') && (lf || l == '.')){
        uf = 1;
        lf = 1;
    }else if((!bf && !lf && b != '.' && l != '.') && (rf || r == '.') && (uf || u == '.')){
        rf = 1;
        uf = 1;
    }

    map<vector<int>,char> mp = {
        {{1,0,0,1},'J'},{{0,1,1,0},'F'},{{1,1,0,0},'L'},
        {{0,0,1,1},'7'},{{1,0,1,0},'|'},{{0,1,0,1},'-'},
        {{0,0,0,0},'.'}
    };

    return (mp.find({uf,rf,bf,lf}) != mp.end() ? mp[{uf,rf,bf,lf}] : '.');
}

bool changeMB(vector<string> &v){
    bool ans = false;
    for(int i=0;i<v.size();i++){
        for(int j=0;j<v[0].size();j++){
            if(v[i][j] != '.') continue;

            char u = (i > 0) ? v[i-1][j] : '#';
            char r = (j < v[0].size() - 1) ? v[i][j+1] : '#';
            char b = (i < v.size() - 1) ? v[i+1][j] : '#';
            char l = (j > 0) ? v[i][j-1] : '#';

            char newChar = getChar(u,r,b,l);
            if(newChar != '.'){
                ans = true;
                v[i][j] = newChar;
            }
        }
    }

    return ans;
}

int main(){
    vector<string> v;
    string line;

    ifstream f("input.txt");

    while(getline(f,line)) v.push_back(line);

    while(changeMB(v)){}

    long long ans = 0;

    map<char,int> mp = {
        {'|',2},{'-',3},{'F',5},
        {'7',7},{'L',11},{'J',13}
    };


    for(int i=0;i<v.size();i++){
        for(int j=0;j<v[0].size();j++){
            if(v[i][j] == '.' || v[i][j] == '#') continue;
            long long pf = 1 + i + j*1000;
            ans = ans + pf*mp[v[i][j]];
        }
    }

    cout<<ans<<endl;
}