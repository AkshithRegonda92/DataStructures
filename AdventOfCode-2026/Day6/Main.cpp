#include<bits/stdc++.h>
using namespace std;

bool compatible(int i,int j){
    return (i != j && ((i%2 == 0 && j%2 == 0) || (i%2 == 1 && j%2 == 1)));
}

void setInValidPos(int p,int c,vector<vector<int>> &g){
    vector<int> ans;
    for(int i=0;i<4;i++){
        if(g[p][i] != -1) continue;
        bool found = false;
        for(int j=0;j<4;j++){
            if(g[c][j] != -1) continue;
            if(compatible(i,j)){
                g[p][i] = c;
                g[c][j] = p;
                found = true;
                break;
            }
        }
        if(found) break;
    }
}

int main(){
    ifstream f("input.txt");

    vector<string> v;

    string line;
    vector<int> num;

    int MAX = INT_MIN;

    while(getline(f,line)){
        v.push_back(line);

        string s = "";

        for(int i=0;i<line.size();i++){
            if(line[i] == '-' || line[i] == ','){
                int x = stoi(s);
                MAX = max(x,MAX);
                num.push_back(x);
                s = "";
                continue;
            }
            s += line[i];
        }
    }

    vector<vector<int>> g(MAX+1,vector<int>(4,-1));

    for(int i=0;i<v.size();i++){
        string s = v[i];
        int p;
        string c = "";
        vector<int> adj;

        for(int j=0;j<s.size();j++){
            if(s[j] == '-'){
                p = stoi(c);
                c = "";
            }else if(s[j] == ','){
                adj.push_back(stoi(c));
                c = "";
            }else{
                c = c + s[j];
            }
        }

        adj.push_back(stoi(c));

        for(int c=0;c<adj.size();c++){
            setInValidPos(p,adj[c],g);
        }
    }

    int s = -1;

    for(int i=0;i<g.size();i++){
        if(g[i][0] == -1 && g[i][1] != -1 && g[i][2] != -1 && g[i][3] == -1){
            s = i;
            break;
        }
    }
    cout<<s<<endl;

    for(int i=0;i<g.size();i++){
        for(int j=0;j<4;j++){
            cout<<g[i][j]<<" ";
        }
        cout<<endl;
    }

    // for(int i=0;i<4;i++){
    //     cout<<g[s][i]<<" ";
    // }
}