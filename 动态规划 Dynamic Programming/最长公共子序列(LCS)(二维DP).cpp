#include <iostream>
#include <string>
using namespace std;

int main(){
    string a, b;
    int dp[105][105]; //dp[i][j]: a的前i个字符和b的前j个字符的最长公共子序列(LCS)

    cin >> a >> b;
    int m = a.size(), n = b.size();

    //推导状态转移方程：a[i] = b[j] 时 与 a[i] != b[j]时
    //if a[i] == a[j]: dp[i][j] = dp[i - 1][j - 1] + 1
    //if a[i] != a[j]: dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]) i.e. a,b分别去掉最后一个字符看看

    //初始化：二维dp表的首行首列都为0
    for (int i = 0; i <= m; i++) dp[i][0] = 0;
    for (int j = 0; j <= n; j++) dp[0][j] = 0;

    //从上到下，从左到右，填表
    for (int i = 1; i <= m; i++){
        for (int j = 1; j <= n; j++){
            dp[i][j] = (a[i - 1] == b[j - 1]) ? dp[i - 1][j - 1] + 1 : max(dp[i - 1][j], dp[i][j - 1]);
            //留意数组a, b 和 dp 下标的关系
        }
    }
    cout << dp[m][n];
    return 0;
}