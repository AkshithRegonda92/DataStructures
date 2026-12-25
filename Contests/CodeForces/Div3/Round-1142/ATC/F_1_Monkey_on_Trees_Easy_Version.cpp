#include<bits/stdc++.h>
using namespace std;

//This can be thought of levels where level[i] = x[i] + h[i];

//The pattern if a route exists will be only non decreasing form of the (level[i]+1) values that the monkey steps on

//That is for the monkey to reach n from a tree i it must reach min possible level to the right.

//If from that level it is possible to reach tree n then it is reachable from i also.
//This helps us skip some unnecessary steps before that min level step

//Like that we evaluate it for tree1 
//If it is reachable we now have to evaluate the number of rests
//It is simple because there are only two cases.
//1.If level n is less than level 1 then monkey will reach in 1 step with out requiring resting
//2.Otherwise it should rest atleast in level n - level 1 places to reach tree n

int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        vector<int> v(n);

        for(int i=0;i<n;i++){
            int x,y;
            cin>>x>>y;
            v[i] = x+y;
        }

        int m = v[n-1];

        for(int i=n-2;i>=0;i--){
            if(m <= v[i] + 1) m = min(m,v[i]);
        }

        if(m <= v[0]+1){
            cout<<max(0,v[n-1]-v[0])<<endl;
        }else{
            cout<<-1<<endl;
        }
    }
}