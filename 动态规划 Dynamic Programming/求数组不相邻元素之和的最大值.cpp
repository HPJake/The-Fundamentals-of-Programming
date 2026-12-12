#include <iostream>
using namespace std;

int main(){
    int n;
    const int N = 1e4 + 5;
    int a[N]; //不可以直接写 a[1e4 + 5];
    int dp[N]; //定义 dp[i] 为前i个元素互不相邻元素的最大值

    cin >> n;
    for (int i =g 1; i <= n; i++){
        cin >> a[i];
    }

    //状态转移方程：dp[i] = max(dp[i - 1], a[i] + dp[i - 2]);
    //推导：不选第i个元素，则答案为前 i-1 个元素中互不相邻元素的最大值；选第i个元素，则答案为当前元素值与前 i-2 个元素中互不相邻元素的最大值
    dp[0] = 0;
    dp[1] = a[1];
    for (int i = 2; i <=n; i++){
        dp[i] = max(dp[i - 1], a[i] + dp[i - 2]);
    }

    cout << dp[n]; //前n个元素中互不相邻元素的最大值，即所求
    return 0;
} 