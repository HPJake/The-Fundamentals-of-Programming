#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main(){
    int n;
    cin >> n;
    for (int i = 0; i < n; i++){
        string s, x;
        stack<char> st; //这个stack可以不用，见“例题(15.2)排队游戏”
        stack<int> pos; //记录'('的位置，栈顶为最右边的左括号
        cin >> s;
        x = s;
        for (int j = 0; j < s.size(); j++){
            //只处理括号，所以我们可以分类处理左括号和右括号
            if (s[j] == '('){ //左括号一定是未配备的，只用作入栈的操作
                pos.push(j);
                st.push(s[j]);
            }
            else if (!st.empty() && s[j] == ')'){ //若栈为空会报错，若第一个字符是数字，该次循环没有执行的任务，栈为空
                if (st.top() == '('){ //若st栈顶是左括号则成功匹配
                    x[pos.top()] = ' ';
                    x[j] = ' ';
                    st.pop(); //出栈
                    pos.pop();
                }
                else st.push(s[j]); //没有可匹配的左括号直接压入栈
            }
        }
        cout << s << endl;
        for (auto c : x){
            if (c == '(') cout << '$';
            else if (c == ')') cout << '?';
            else cout << ' ';
        }
        cout << endl;
    }
    return 0;
}