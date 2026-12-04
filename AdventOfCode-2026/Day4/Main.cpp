#include<bits/stdc++.h>
using namespace std;

void barCode(vector<string> &v,int &ans){
    for(int i=0;i<v.size();i++){
        string s = v[i];

        int w = 1;
        string c(1,s[0]);

        //cout<<"C: "<<c<<endl;
        int p = 0;

        while(w <= s.size()){
            p = 0;
            int i=0;
            while(i < s.size()){
                if(s[i] != '?' && c[p] != '?' && s[i] != c[p]){
                    //cout<<"s[i] : "<<s[i]<<" c[p]: "<<c[p]<<endl;
                    break;
                }

                char ch = (s[i] != '?' ? s[i] : c[p]);
                //cout<<ch<<endl;
                //cout<<"C: "<<c<<endl;
                c[p] = ch;

                i++;
                p++;

                if(p==c.size()) p=0;
            }

            if(i==s.size()) break;
            w++;

            c = "";

            for(int k=0;k<w;k++){
                c += s[k];
            }

            //cout<<"C Later: "<<c<<endl;
        }

        //cout<<c.size()<<" "<<c<<endl;

        ans += c.size();
    }
}

int main(){
    ifstream f("input.txt");

    vector<string> v;

    string line;

    while(getline(f,line)){
        v.push_back(line);
    }

    for(int i=0;i<v.size();i++){
       // cout<<v[i]<<endl;
    }

    cout<<endl<<endl;

    //Part-1

    int ans = 0;

    barCode(v,ans);
    cout<<endl<<"The total number of instructions is: "<<ans<<endl;

    //Part-2

    string s = v[0];

    for(int i=1;i<v.size();i++){
        s += v[i];
    }

    ans = 0;

    vector<string> newV;
    newV.push_back(s);

    barCode(newV,ans);

    cout<<"The answer for part 2 is: "<<ans;

}