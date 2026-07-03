//--------------------05-06-26------------------------
//LEET CODE 1922 COUNT GOOD NUMBERS
//USED A RESULT- 
//(a.b) % m = ((a % m).(b % m)) % m
//can be verified using a = pm + x && b = qm + y
//This is called modular exponentiation - a very imp pattern.

#include<iostream>
#include<cmath>
using namespace std;

 const long long MOD = 1000000007;

 //recursive version
long long myPowRecursive(long long x , long long n, long long ans){
    if(n == 0) return ans;
    if(n % 2!= 0) return myPowRecursive(x,n-1,(ans * x) % MOD);
    else return myPowRecursive((x*x)%MOD , n/2 , ans);
}

//iterative version
long long modPow(long long x , long long n){
    long long ans = 1;
    const long long MOD = 1000000007;

    while(n){
        if(n & 1) ans = (ans * x) % MOD;

        x = (x * x) % MOD;
        n = n/2;
    }

    return ans;
}

int goodNumbers(long long n){
    
    long long a = modPow(5,(n + 1)/2);
    long long b = modPow(4,n/2);

    const long long MOD = 1000000007;

    return (a*b) % MOD;
}

int main(){
    long long n;
    cin>>n;
    cout<<goodNumbers(n);
    long long ans = myPowRecursive(20,n,1);
    if(n % 2 !=0 ) ans = (ans * 5) % MOD;
    cout<<endl<<ans;
}