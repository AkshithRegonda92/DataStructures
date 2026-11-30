#include<bits/stdc++.h>
using namespace std;

//Dutch national flag algorithm
//We can just keep track of the numbber of zeroes,ones and twos to solve this problem
//But the importance of DNF algo is seen when we need to partition the array into less, equal, greater than a given element, as we do in the quick sort..

//This is called 3-way partitioning..


void sort012(vector<int> &v){
    int l=0;
    int m=0;
    int h=v.size()-1;

    while(m <= h){
        if(v[m] == 0){
            swap(v[l],v[m]);
            l++;
            m++;
        }else if(v[m] == 1){
            m++;
        }else{
            swap(v[m],v[h]);
            h--;
        }
    }
}

int main(){
    vector<int> v;
    int x;

    while(1){
        cin>>x;
        if(x==-1) break;
        v.push_back(x);
    }

    sort012(v);

    cout<<"SortedArray: ";

    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}