#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

string s;
int n; //字符串长度

int dfs(int pos, int k){ //pos: 剩余字符串的起始位置；k: 剩余乘号个数
    if (k == 0){
        return stoi(s.substr(pos));
    }

    int ans = 0;

    for (int i = pos; i <= n - k - 1; i++){ //i < n - k - 1 给剩下的乘号预留足够位置
        //截取当前整数
        int num = stoi(s.substr(pos, i - pos + 1));

        //递归求解剩余部分的最大乘积
        int product = num * dfs(i + 1, k - 1);

        //更新ans
        ans = max(ans, product);
    }

    return ans;
}

int main(){
    int k = 0;
    cin >> s >> k;
    n = s.size();

    cout << dfs(0, k) << endl;
    return 0;
}