//练习写有返回值的递归函数
#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

string s;

string dfs(string s){
    int cnt = count(s.begin(), s.end(), '1'); //统计字符串中1出现的个数
    if (cnt == s.size()){ //全是1
        return "B";
    }
    if (cnt == 0){ //全0
        return "A";
    }

    return "C" + dfs(s.substr(0, s.size() / 2)) + dfs(s.substr(s.size() / 2, s.size() / 2));
}

int main(){
    cin >> s;
    cout << dfs(s);
    return 0;
}