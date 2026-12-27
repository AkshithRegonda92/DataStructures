#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n,q;

        cin>>n>>q;

        vector<int> v(n);
        set<pair<int,int>> p;

        for(int i=0;i<n;i++){
            cin>>v[i];

            p.insert({v[i],i});
        }

        for(int i=0;i<q;i++){
            int op;
            cin>>op;

            if(op==1){
                int r,x;
                cin>>r>>x;
                p.erase({v[r-1],r});
                v[r-1] = x;
                p.insert({v[r-1],r});

            }else{
                int x;
                cin>>x;

                pair<int,int> *l,*r;
                l = s.begin();
                r = s.rbegin();

                if(x < v[l] || x > v[r] || n == 1){
                    cout<<-1<<endl;
                    continue;
                }

                while(l < r){
                    pair<int,int> *mid;
                    mid = l + (r-l)/2;

                    int y = (*mid).first;


                }





            }
        }
    }
}