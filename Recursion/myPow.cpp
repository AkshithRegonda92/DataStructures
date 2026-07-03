#include<iostream>
using namespace std;

double myPow(double x,int n){

        if(n == 0) return 1;
        long int N = n;
        if(N < 0) N = -N;

        double half = myPow(x,N/2);

        if(n%2 == 0){
            if(n < 0){
                double finalAns = 1/(half * half);
                return finalAns;
            }else return half * half;
        }else{
            if(n < 0){
                double finalAns = 1/(x * half * half);
                return finalAns;
            }else return x * half * half;
        }
}

//----------Iterative version of the same code---------

double myPowIterative(double x,int n){
    double ans = 1;
    long int N = n;
    if(N < 0){
        N = -N;
        x = 1/x;
    }

    while(N){
        if(N & 1) ans *= x; //equivalent to N%2 !=0 

        x *= x;

        N>>=1; //used in binary representation and is equivalent to N = N/2;
    }

    return ans;
}

int main(){
    int x,n;
    cin>>x>>n;
    
    cout<<myPow(x,n)<<endl;
    cout<<myPowIterative(x,n);

    return 0;
}