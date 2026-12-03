#include<bits/stdc++.h>
using namespace std;

int main(){
    ifstream f("input.txt");

    vector<string> g;

    string line;

    while(getline(f,line)){
        g.push_back(line);
    }

    int ans = 0;

    //Part-1

    for(int i=0;i<g.size();i++){
        for(int j=0;j<g[0].size();j++){
            if(g[i][j] == '.') continue;
            for(int k=i+1;k<g.size();k++){
                if(g[k][j] == '.') continue;
                
                int l = k - i;

                bool square = (j + l < g[0].size() && g[k][j+l] == '#' && g[i][j+l] == '#');
                if(square) ans++;
            }

        }
    }

    cout<<"The number of squares in the grid is: "<<ans;

    //Part-2

    int rot = 0;

    for(int i=0;i<g.size();i++){
        for(int j=0;j<g[0].size();j++){
            if(g[i][j] == '.') continue;
            for(int k = i+1;k<g.size();k++){
                int d = g[0].size()-1-j;
                for(int l = j - 1;l>=0;l--){
                    if(g[k][l] == '.') continue;
                    int xf = k-i;
                    int yf = j-l;
                    bool square = (k + yf < g.size() && l + xf < g[0].size() && g[k+yf][l+xf] == '#') && (i+yf < g.size() && j+xf < g[0].size() && g[i+yf][j+xf] == '#');

                    if(square) rot++;
                }
            }
        }
    }

    cout<<endl<<"The total number of squares is: "<<ans + rot;
}