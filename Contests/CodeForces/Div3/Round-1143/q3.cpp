#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        vector<int> v(n);

        for(int i=0;i<n;i++){
            cin>>v[i];
        }

        int mn = INT_MAX;

        for(int i=0;i<n;i++){
            mn = min(mn,v[i]);
        }

        vector<int> fc;

        for(int i=0;i<n;i++){
            if(mn == v[i]) fc.push_back(i);
        }

        int ans = fc.size();

        int curr = fc[0];

        bool pos = true;

        for(int i = curr-1;i>=0;i--){
            int req = v[curr] + curr - i;

            if(v[i] > req){
                pos = false;
                break;
            }

            if(req == v[i]) continue;

            curr = i;
            ans++;
        }

        if(pos){
            for(int i = 1;i<fc.size();i++){
                int curr1 = fc[i-1];

                vector<bool> t(fc[i]-fc[i-1]-1,false);
                vector<bool> p(fc[i]-fc[i-1]-1,false);

                for(int j = fc[i-1]+1;j<fc[i];j++){
                    int req1 = v[curr1] + j - curr1;
                    // int req2 = v[curr2] + abs(j-curr2);

                    if(v[j] > req1){
                        continue;
                    }

                    if(v[j] == req1){
                        p[j-fc[i-1]-1] = true;
                        continue;
                    }

                    curr1 = j;
                    t[j-fc[i-1]-1] = true;
                }

                int curr2 = fc[i];

                for(int j = fc[i]-1;j>fc[i-1];j--){
                    int req2 = v[curr2] + abs(j-curr2);

                    if(v[j] > req2){
                        continue;
                    }

                    if(v[j] == req2){
                        p[j-fc[i-1]-1] = true;
                        continue;
                    }

                    curr2 = j;

                    t[j - fc[i-1] - 1] = t[j - fc[i-1] - 1] && true;
                }

                for(int j = 0;j<p.size();j++){
                    if(!p[j]){
                        pos = false;
                        break;
                    }
                }

                if(pos){
                    for(int j=0;j<t.size();j++){
                        ans += t[j];
                    }
                }

                if(!pos) break;
            }
        }

        if(pos) cout<<ans<<endl;
        else cout<<-1<<endl;
    }
}