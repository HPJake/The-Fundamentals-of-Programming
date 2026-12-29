//双指针 - 中心扩展法
//与 Leetcode 最长回文子串 基本相似（本体多了通配符需要考虑）
//时间复杂度：O(n^2)
#include <iostream>
#include <string>
using namespace std;

string s;

int expand(int l, int r){
    int cnt = 0;
    while (l >= 0 && r < s.size() && (s[l] == s[r] || s[l] == '?' || s[r] == '?')){
        cnt++;
        l--;
        r++;
    }
    return cnt;
}

int main(){
    int T;
    cin >> T;

    while (T--){
        int ans = 0;
        cin >> s;

        for (int i = 0; i < s.size(); i++){
            ans += expand(i, i) + expand(i, i + 1);
        }

        cout << ans << endl;
    }
    return 0;
}