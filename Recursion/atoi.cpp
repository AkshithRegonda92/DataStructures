//-------------02-06-26------------
//-----------A2Z DSA Sheet-Recursion-Q1------

#include<iostream>
using namespace std;

int isDigit(char ch){
    int x = (int)(ch) - 48;
    if(x >= 0 && x <= 9) return 1;
    else return 0;
}

void helper(string s,int i,int &neg,int&ans,int &ch_read){
    
    if(i == s.size()) return;
    else if(s[i] == ' '){
        bool valid = true;
        if(i > 0 && s[i-1] != ' ') valid = false;
        if(valid) helper(s,i+1,neg,ans,ch_read);
        else return;
    }else if(s[i] == '-' || s[i] == '+'){
        if(i > 0 && s[i-1] != ' ') return;
        if(ch_read) return;
        if(neg) return;
        if(i+1 != s.size() && !isDigit(s[i+1])) return;
        if(s[i] == '-') neg = 1;
        ch_read++;
        helper(s,i+1,neg,ans,ch_read);
    }else if(!isDigit(s[i])) return;
    else{
        int x = s[i] - '0';
        ans = ans*10 + x;
        helper(s,i+1,neg,ans,ch_read);
    }
}

int myAtoi(string s){
    int neg = 0;
    int ans = 0;
    int ch_read = 0;
    helper(s,0,neg,ans,ch_read);
    if(neg) return -ans;
    else return ans;
}

int main(){
    string s;
    getline(cin,s);
    int ans = myAtoi(s);
    cout<<ans;
    
    return 0;
}