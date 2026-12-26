//经典滑动窗口(Sliding Window)双指针题目
//时间复杂度：O(n)
#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

unordered_map<char, int> window; //统计当前窗口字符出现的个数

int main(){
    string s;
    cin >> s;

    int left = 0, right = 0;
    int ans = 0;

    for (right = 0; right < s.size(); right++){
        //将右侧字符加入窗口
        window[s[right]]++;

        //判断窗口是否合法，并不断缩小窗口
        while (window[s[right]] > 1){ //不能用if
            window[s[left]]--;
            left++;
        }

        //利用窗口长度更新ans
        ans = max(ans, right - left + 1);
    }

    cout << ans;
    return 0;
}