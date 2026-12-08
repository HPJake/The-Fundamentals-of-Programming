//此题与“括号匹配问题”思路相同
#include <iostream>
#include <string>
#include <stack>
using namespace std;

int main(){
    string s;
    //stack<char> q; 可以只用一个stack
    stack<int> pos;
    cin >> s;

    char boy = s[0];

    for (int i = 0; i < s.size(); i++){
        if (s[i] == boy){
            pos.push(i);
        }
        else{ //即当 s[i] != boy 时
            if (!pos.empty()){
                cout << pos.top() << ' ' << i << endl;;
                pos.pop();
            }
        }
    }
    return 0;
}