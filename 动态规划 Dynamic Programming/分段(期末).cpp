//划分型动态规划（Partition DP）
//题目描述：给定长度为 n 的数组 a1...an，你需要将其分成尽可能多的非空连续段，使得每一段内的数之和非负。求最多分成几段。
#include <iostream>
using namespace std;

int n;
const int N = 1e5 + 5;
int a[N], sum[N], dp[N];
//sum数组记录前缀和
//dp[i]为当前最多的非空分段

int main(){
    cin >> n;

    dp[0] = 0; sum[0] = 0;
    for (int i = 1; i <= n; i++){
        cin >> a[i];

        //顺便初始化dp和sum数组
        dp[i] = -1; // -1代表无解，但是dp[0]不能是-1不然无法开始
        sum[i] = a[i] + sum[i - 1];
    }

    //状态转移：枚举i之前的分段位置
    // dp[i] = max(dp[i], dp[j] + 1) 0 < j < i

    for (int i = 1; i <= n; i++){
        for (int j = 0; j < i; j++){ //注意j从0开始，当j=0，sum[j] = 0
            if (dp[j] != -1 && (sum[i] - sum[j]) >= 0){
                dp[i] = max(dp[i], dp[j] + 1);
            }
        }
    }
    if (dp[n] == -1) cout << "Impossible";
    else cout << dp[n];
    return 0;
}