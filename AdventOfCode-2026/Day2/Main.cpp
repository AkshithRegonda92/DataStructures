#include<bits/stdc++.h>
using namespace std;

int main(){
    ifstream f("input.txt");

    string line;

    map<char,int> id = {
        {'r',0},{'o',1},{'y',2},{'g',3},{'b',4},{'v',5}
    };

    getline(f,line);

    long long distance = 0;

    char curr = 'r';

    for(int i=0;i<line.size();i++){
        char next = line[i];
        int diff = abs(id[next] - id[curr]);

        if(id[next] > id[curr]){
            distance += diff;
        }else{
            distance += 6 - diff;
        }

        curr = next;
    }

    cout<<"The total distance travelled by the robot is: "<<distance;

    //Part 2;

    //We can just sort the input according to their ids in the descending order but that would be O(nlogn) 
    //This approach takes linear time and constant space to solve the qquestion.
    

    map<int,int> fr;

    for(int i=0;i<line.size();i++){
        fr[id[line[i]]]++;
    }

    int prev = 0;
    int dist = 0;

    while(1){
        int next = prev;

        if(fr[next] == 0){
            // cout<<"Inside if"<<endl;
            next = (prev - 1 + 6) % 6;

            while(fr[next] == 0 && next != prev){
                next--;
                if(next < 0) next = 5;
            }

            // cout<<"Prev: "<<prev<<endl;
            // cout<<"Next: "<<next<<endl;

            if(next == prev) break;
            else{
                int extra = (next > prev) ? next - prev : 6 - abs(next - prev);
                dist += extra;
                fr[next]--;
                prev = next;

                // cout<<"Extra distance added in this step is: "<<extra<<endl<<endl;

            }
        }else{
            // cout<<"Inside else"<<endl;
            // cout<<"Prev: "<<prev<<endl;
            // cout<<"Next: "<<next<<endl;
            // cout<<"Extra added in this step is: "<<6<<endl<<endl;
            dist += 6;
            fr[next]--;
        }
    }

    cout<<"\nThe maximum distance the robot can travel is: "<<dist;

}