// POTD - 07-06-26

#include<iostream>
#include<vector>

using namespace std;

long long sumAndMultiply(int n) {
        long long sum = 0;
        long long ans = 0;
        long long k=1;
        while(n){
            int digit = n%10;
            if(digit!=0){
                ans = ans + digit * k;
                k = k*10;
                sum += digit;
            }
            n=n/10;
        }
        return ans*sum;

    }

int main(){
    int n;
    cin>>n;

    cout<<sumAndMultiply(n);
}