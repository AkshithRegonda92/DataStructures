#include<bits/stdc++.h>
using namespace std;

long long appendA(long long input,int a){
    return input*10+a;
}

long long multiplyA(long long input,int a){
    return input*a;
}

long long divideA(long long input,int a){
    return input/a;
}

long long reverseNum(long long input){
    long long ans = 0;

    while(input){
        int digit = input%10;
        input = input/10;

        ans = ans*10 + digit;
    }

    return ans;
}

int getTrailingZeroes(long long &input,int base){
    int digit = input%base;
    
    int zeroes = 0;

    while(input&&!digit){
        zeroes++;
        input /= base;
        digit = input % base;
    }

    return zeroes;
}

long long powBtoE(int b, int e) {
    int res = 1;
    for (int i = 0; i < e; i++) res *= b;
    return res;
}


long long changeXtoY(long long input,int x,int y){
    if (input == 0) return (x == 0) ? y : 0;
    long long ans = 0;
    int zeroes = (input%10 == x ? 0 : getTrailingZeroes(input,10));

    while(input){
        int digit = input%10;
        if(digit == x) digit = y;

        input = input/10;

        ans = ans*10 + digit;
    }

    return reverseNum(ans)*powBtoE(10,zeroes);
}

long long octal(long long input){
    long long ans = 0;
    int zeroes = getTrailingZeroes(input,8);

    while(input){
        int digit = input%8;
        input = input / 8;
        ans = ans * 10 + digit;
    }

    return reverseNum(ans)*powBtoE(10,zeroes);
}

long long bksp(long long input){
    return input/10;
}

int getNum(string s){
    int ans = 0;

    for(int i=1;i<s.size();i++){
        int digit = s[i] - '0';

        ans = ans * 10 + digit;
    }

    return ans;
}

int mapBtnToFn(long long input,string btn){
    if(btn[0] == '*') return multiplyA(input,getNum(btn));
    else if(btn[0] == '/') return divideA(input,getNum(btn));
    else if(btn[1] == '-'){
        int x = btn[0] - '0';
        int y = btn[3] - '0';

        return changeXtoY(input,x,y);
    }else if(btn[0] == 'o') return octal(input);
    else if(btn[0] == 'b') return bksp(input);
    else{
        int a = btn[0] - '0';
        return appendA(input,a);
    }
}

vector<string> splitInput(string &s){
    string p = "";

    vector<string> ans;

    for(int i=0;i<s.size();i++){
        if(s[i] == ']' || s[i] == '[') continue;
        if(s[i] == ' '){
            ans.push_back(p);
            p = "";
            continue;
        }

        p = p + s[i];
        
    }
    return ans;
}

int digits(int input){
    int digit = 0;

    while(input){
        digit++;
        input = input/10;
    }

    return digit;
}

bool press(vector<string> &btn,vector<int> &current,vector<bool> &found,long long &sum){
    vector<int> next;

    for(int x:current){
        sum += x;
    }

    for(long long x : current){
        for(int i=0;i<btn.size();i++){
            int y = mapBtnToFn(x,btn[i]);
            if(y <= 9999 && !found[y]){
                found[y] = true;
                next.push_back(y);
            }
        }
    }

    bool ans = next.size()>0;
    current = move(next);


    return ans;
}

int main(){
    ifstream f("input.txt");

    vector<string> buttons;
    string line;
    getline(f,line);

    buttons = splitInput(line);
    long long ans = 0;

    vector<int> current = {0};
    vector<bool> found(10000,false);
    found[0] = true;

    for(int i=0;i<=2;i++){
        press(buttons,current,found,ans);
    }

    for(int x: current){
        ans += x;
    } //This is needed because we are not stopping when next is empty. We are stopping after 3 iteration where some of the numbers may remain in the current.

    cout<<"The sum of all unique integers is: "<<ans;

    //Part-2

    ans = 0;

    vector<int> newCurr = {0};

    for(int i=0;i<10000;i++){
        found[i] = false;
    }

    found[0] = true;

    while(press(buttons,newCurr,found,ans)){

    }

    cout<<endl<<"The sum of unique numbers obtained from any nubmer of presses is: "<<ans;
}