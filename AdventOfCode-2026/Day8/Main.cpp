#include<bits/stdc++.h>
using namespace std;

char getChar(string &seed,long long n){
    
    long long x = static_cast<long long>(seed.size()-1);

    if(n <= x) return seed[n];

    long double discriminant = 8.0L*(n-x) + 1.0L;
    long long b = static_cast<long long>(ceil((sqrt(discriminant) - 1.0L)/2.0L));
    long long bu = x + (b*(b-1))/2;
    long long next = 2*b + bu - n;

    return getChar(seed,next);

}

int main(){
    ifstream f("input.txt");

    vector<string> v;
    string line;

    while(getline(f,line)){
        int i=0;
        while(line[i] != ':') i++;
        i += 2;

        string s = line.substr(i,line.size()-1);
        v.push_back(s);
    }

    string seed = " " + v[0];
    string seed2 = " " + v[0];
    long long ps = stoi(v[1]);
    int pl = stoi(v[2]);
    int i = 0;
    int n = 1;

    while(seed.size()<ps + pl){
        string s = "";
        int count = 0;
        for(int j = i;count < n;j++){
            s = seed[j] + s;
            count++;
        }

        seed = seed + s;
        i++;
        n++;
    }

    string pass = "";

    for(int j = ps-1;j<ps+pl-1;j++){
        pass += seed[j];
    }

    cout<<"The password is: "<<pass<<endl;

    //Part-2 This is the optimized and general version of the problem
    //This works for any password starting index
    //The time complexity of the function is O(passwordLength);

    string ans = "";
    ps = ps + 100000000000000;

    for(long long i = ps;i<ps+pl;i++){
        ans += getChar(seed2,i);
    }

    cout<<"The password for part 2 is: "<<ans<<endl;

}