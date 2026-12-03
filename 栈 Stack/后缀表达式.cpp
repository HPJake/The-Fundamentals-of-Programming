#include <iostream>
#include <stack>
#include <vector>
#include <string>
#include <sstream>
#include <cstdio> // printf() 需要此头文件
using namespace std;

#define ll long long

int main(){
    string s;
    while(getline(cin, s, '@')){
        string elm;
        vector<string> v;
        stack<ll> st;

        stringstream ss(s);
        while (ss >> elm){
            v.push_back(elm);
        }
        for(int i = 0; i < v.size(); i++){
            if (v[i] == "+" || v[i] == "-" || v[i] == "*" || v[i] == "/") { //isdigit()只能判断单个字符是否为数字，不能判断字符串是否为一个数(两位数以上)、小数、负数
                if (st.size() >= 2){ //段代码要正常执行，栈中必须至少有两个元素。加入这行避免报错
                    ll a = st.top(); st.pop();
                    ll b = st.top(); st.pop();
                    if (v[i] == "+") st.push(a + b);
                    else if (v[i] == "-") st.push(b - a);
                    else if (v[i] == "*") st.push(a * b);
                    else if (v[i] == "/"){
                        if (a == 0){
                            cout << "NaN" << endl;
                            break;
                        }
                        else  st.push(b / a);
                    }
                    //cout << st.top() << endl;
                }
            }
            else {
                // 题目保证输入合法，因此这里就是数字
                st.push(stoll(v[i])); //stoll() means string to long long
            }
        }
        printf("%lld\n", st.top());
    }
    return 0; 
}