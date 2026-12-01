#include<bits/stdc++.h>
using namespace std;

//In this question we use one  of the rows and cols as the flag to set them zero or not.

void setMatrixZeroes(vector<vector<int>> &v){
    int col0 = v[0][0];
    int m = v.size();
    int n = v[0].size();

    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(v[i][j] == 0){
                v[i][0] = 0;
                if(j==0) col0 = 0;
                else v[0][j] = 0;
            }    
        }
    }

    for(int i = 1;i<m;i++){
        for(int j=1;j<n;j++){

            if(v[i][0] == 0 || v[0][j] == 0) v[i][j] = 0;
        }
    }

    if(v[0][0] == 0){
        for(int j = 0;j<n;j++){
            v[0][j] = 0;
        }
    }

    if(col0 == 0){
        for(int i = 0;i<m;i++){
            v[i][0] = 0;
        }
    }
}

int main(){
    int m,n;

    cin>>m>>n;

    vector<vector<int>> v(m,vector<int>(n));

    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>v[i][j];
        }
    }

    setMatrixZeroes(v);

    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<v[i][j]<<" ";
        }

        cout<<endl;
    }
}