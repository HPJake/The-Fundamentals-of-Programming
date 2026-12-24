#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

string s;
string ans = "";

void dfs(string s){
    int cnt = count(s.begin(), s.end(), '1'); //统计字符串中1出现的个数
    if (cnt == s.size()){ //全是1
        ans += 'B';
        return;
    }
    if (cnt == 0){ //全0
        ans += 'A';
        return;
    }

    ans += 'C';
    dfs(s.substr(0, s.size() / 2));
    dfs(s.substr(s.size() / 2, s.size() / 2));
}

int main(){
    cin >> s;
    dfs(s);
    cout << ans;
    return 0;
}