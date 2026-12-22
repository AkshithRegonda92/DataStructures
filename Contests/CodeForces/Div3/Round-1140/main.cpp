#include<bits/stdc++.h>
using namespace std;

int main(){
    ifstream o("output.txt");
    ifstream a("answer.txt");

    string output,answer;
    int line = 0;

    while(getline(o,output) && getline(a,answer)){
        line++;
        if(output != answer){
            cout<<line<<endl<<output<<endl<<answer<<endl<<endl;
        }
    }
}