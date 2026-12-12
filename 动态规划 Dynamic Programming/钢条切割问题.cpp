#include <iostream>
using namespace std;

int main(){
    int n, p[3005];
    long long dp[3005]; //dp[i]为长度为i的钢条的最大销售效益
    cin >> n;

    for (int i = 1; i <= n; i++){
        cin >> p[i];
    }

    //状态转移
    //对于长度为i的钢条：直接出售 or 切割
    //若切割，有不同切割方法：
    //直接出售长度为j的钢筋(j: 0,1,...,i)，剩下的那段(i-j)取最大销售效益的方法，即dp[i-j]
    //状态转移方程：dp[i] = max(p[j] + dp[i-j]) {1 <= j <= i}
    p[0] = 0;
    dp[0] = 0;
    for (int i = 1; i <= n; i++){
        long long max_rn = 0;
        for (int j = 1; j <= i; j++){
            max_rn = max(max_rn, p[j] + dp[i - j]); //max里面只能装相同的类型的变量
        }
        dp[i] = max_rn;
    }
    cout << dp[n];
    return 0;
}