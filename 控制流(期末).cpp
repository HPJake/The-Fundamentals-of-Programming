#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct Command{
    string cmd;
    int x;
};

vector<Command> I;

int main(){
    int n, t;
    cin >> n >> t;

    I.push_back({"null", 0});

    for (int i = 1; i <= n; i++){
        string cmd;
        int x = 0;
        cin >> cmd;

        if (cmd == "JUMP"){
            cin >> x;
        }
        
        I.push_back({cmd, x});
    }

    int ans;
    int t_i = 1, i = 1;

    while(t_i < t){
        if (I[i].cmd == "NEXT"){
            t_i++;
            i++;
            continue;
        }
        else if (I[i].cmd == "JUMP"){
            i += I[i].x;
            t_i++;
        }
        else{
            cout << i;
            return 0;
        }
    }
    cout << i;
    return 0;
}