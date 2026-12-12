#include <iostream>
#include <climits>
using namespace std;

int main(){
    int n, a[105];
    int sum[105]; //前缀和
    int dp[105][105]; //dp[i][j]为区间[i,j]合并的最小总得分

    cin >> n;
    sum[0] = 0;
    for (int i = 1; i <= n; i++){
        cin >> a[i];
        sum[i] = sum[i - 1] + a[i]; //计算前缀和
        dp[i][i] = 0; //初始化dp[i][i] (个数为1的石“堆”得分为0)
    }

    //状态转移方程：
    //dp[i][j] = min(dp[i][k] + dp[k+1][j] + S(i,j)) {i <= k < j}
    //S(i,j) = sum[j] - sum[i-1] 为区间[i,j]元素的和
    
    //石子能合并的最小个数为2，即区间长度最小为2
    //填dp表时，从len=2开始，直到 n-len+1, 保证不会出现空区间或超出边界
    for (int len = 2; len <= n; len++){
        for (int i = 1; i <= n - len + 1; i++){
            int j = i + len - 1;
            //初始化当前状态
            dp[i][j] = INT_MAX;

            for (int k = i; k < j; k++){
                //状态转移
                int cost = sum[j] - sum[i - 1];
                dp[i][j] = min(dp[i][j], dp[i][k] + dp[k + 1][j] + cost);
            }
        }

    }
    cout << dp[1][n];
    return 0;
}