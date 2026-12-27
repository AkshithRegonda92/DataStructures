#include<bits/stdc++.h>
using namespace std;

// Every element x at index i must have come from right or it might be in its original position
//So when we see from right every element x at index i must be in its original position or move to the left
//We calculate such values according the index and the value of m
//Then multiply all such valid positions for every element and multiply all of them

//or this can me thought of like this also

//To solve for n elements we try to solve it for n-1 elements and obtain the answer for n elements 
//The answer for the base case of 1 element is 1
//Then the answers for subsequent i elements will be answer[i-1](simply attaching the element at i to all the previous sequences) + (number of prev positions the element at i can b(which can be calculated from index i and m)*answer[i-1])
//So it is converted into answer[i-1]*(1+prev positions in can be in);

//TC : O(n)

int main(){
    int t;
    cin>>t;

    while(t--){
        int n,m;
        cin>>n>>m;

        long long mod = 998244353;

        vector<int> v(n);

        for(int i=0;i<n;i++){
            cin>>v[i];
        }

        vector<long long> mp(n);

        for(int i=0;i<n;i++){
            long long x = min(i + 1,m-v[i]+1);
            mp[i] = x;
        }

        long long ans = 1;

        for(int i=0;i<n;i++){
            ans = (ans*mp[i])%mod;
        }

        cout<<ans<<endl;


        
    }
}