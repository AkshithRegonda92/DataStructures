#include<bits/stdc++.h>
using namespace std;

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

// bool isNum(char ch){
//     return (int)(ch) >= 48 && (int)(ch) <= 57;
// }

// int changeXtoY(int input,int x,int y){
//     int ans = 0;
//     while(input){
//         int digit = input % 10;
//         input /= 10;

//         if(digit == x){
//             digit = y;
//         }

//         ans = ans*10 + digit;
//     }

//     int copy = ans;
//     ans = 0;

//     while(copy){
//         int digit = copy%10;
//         copy /= 10;

//         ans = ans*10 + digit;
//     }

//     return ans;
// }

// int getNum(string s){
//     int ans = 0;

//     for(int i=1;i<s.size();i++){
//         int digit = s[i] - '0';

//         ans = ans * 10 + digit;
//     }

//     return ans;
// }

// int reverseNum(int x){
//     int ans = 0;

//     while(x){
//         int digit = x%10;
//         x = x/10;

//         ans = ans*10 + digit;
 
//     }

//     return ans;
// }

// int octal(int x){
//     int ans = 0;

//     while(x){
//         int digit = x%8;
//         x = x/10;

//         ans = ans*10 + digit;
//     }

//     return reverseNum(ans);
// }

// unordered_map<string,function<int(int)>> getMap(vector<string> &buttons){
//     unordered_map<string,function<int(int)>> op;

//     for(int i=0;i<buttons.size();i++){
//         string s = buttons[i];

//         if(isNum(s[0])){
//             if(s.size() == 1){
//                 int x = s[0] - '0';
//                 op[s] = [x](int input){return input*10 + x;};
//             }else{
//                 int y = s[0] - '0';
//                 int z = s[s.size()-1] - '0';
//                 op[s] = [y,z](int input){return changeXtoY(input,y,z);};
//             }
//         }else if(s[0] == '*'){
//             int x = getNum(s);
//             op[s] = [x](int input){return input*x;};
//         }else if(s[0] == '/'){
//             int x = getNum(s);
//             op[s] = [x](int input){return input/x;};
//         }else if(s[0] == 'o'){
//             op[s] = [](int input){return octal(input);};
//         }else{
//             op[s] = [](int input){return input/10;};
//         }
//     }
// }

int main(){
    ifstream f("input.txt");

    vector<string> buttons;
    string line;
    getline(f,line);

    buttons = splitInput(line);

    

    long long ans = 0;

    unordered_set<int> st;

    for(int i=0;i<buttons.size();i++){
        for(int j=0;j<buttons.size();j++){
            for(int k=0;k<buttons.size();k++){
                string b1 = buttons[i];
                string b2 = buttons[j];
                string b3 = buttons[k];

                int digit = 0;

                // digit = op[b1](digit);
                // digit = op[b2](digit);
                // digit = op[b3](digit);

                st.insert(digit);


            }
        }
    }

    for(int x:st){
        ans += x;
    }

    cout<<"The sum of all unique integers is: "<<ans;
}