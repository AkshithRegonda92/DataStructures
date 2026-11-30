#include<bits/stdc++.h>
using namespace std;

//We can use extra space to keep tract of found elements and return the unmarked one.
//This takes O(n) time and O(n) space

//The optimal solution takes O(n) time and O(n) space.

int missingNumber(vector<int> &v,int n){
    //Approach 1
    //Actual sum - arraysum = missing element

    //Approach 2-XOR of numbers in the array and all the numbers from 1 through n
    //Approach 2 is slightly better than the approach 1.
    
    //XOR of any two numbers less than n will take a maximum of n only.
    

    int XOR = 0;
    for(int i=1;i<=n;i++){
        XOR = XOR^i;
    }

    for(int i=0;i<n-1;i++){
        XOR = XOR^v[i];
    }

    return XOR;
}

int main(){
    int n;
    cin>>n;
    vector<int> v(n-1);

    for(int i=0;i<n-1;i++){
        cin>>v[i];
    }

    int missNum = missingNumber(v,n);

    cout<<"The missing number is: "<<missNum;

}