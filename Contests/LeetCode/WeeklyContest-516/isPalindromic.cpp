#include<bits/stdc++.h>
using namespace std;

class Solution {
public:

    bool isPalindrome(string s){
        for(int i=0;i<s.size()/2;i++){
            if(s[i] != s[s.size()-1-i]) return false;
        }

        return true;
    }
    
    bool isPalindromic(string s) {
        string res="";

        for(int i=0;i<s.size();i++){
            bitset<8> b(s[i]);
            res = res + b.to_string();
        }

        cout<<res;

        return isPalindrome(res);
    }
};