//最长子序列递增问题(LIS)
//阅读：https://github.com/labuladong/fucking-algorithm/blob/master/%E5%8A%A8%E6%80%81%E8%A7%84%E5%88%92%E7%B3%BB%E5%88%97/%E5%8A%A8%E6%80%81%E8%A7%84%E5%88%92%E8%AE%BE%E8%AE%A1%EF%BC%9A%E6%9C%80%E9%95%BF%E9%80%92%E5%A2%9E%E5%AD%90%E5%BA%8F%E5%88%97.md
#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

struct Plate{
    int w;
    int h;
};

vector<Plate> plates;
int dp[1005]; //定义dp[i]为当前盘子叠放的最高层数

//排序：对宽度w升序，对于相同宽度的盘子，对高度h进行降序排序
//这样在保证高度符合条件的情况下，寻找h的最长递增子序列即可
bool cmp(Plate a, Plate b){
    if (a.w != b.w) return a.w < b.w;
    else return a.h > b.h;
}

int main(){
    int n;
    cin >> n;
    for (int i = 0; i < n; i++){ //之前使用while(n--)结果n的值被改变了
        int w, h;
        cin >> w >> h;
        plates.push_back({w, h});
    }

    sort(plates.begin(), plates.end(), cmp);

    //状态转移：dp[i]为第i个盘子前，盘子高度小第当前盘子的最高层数 + 1
    //for 0 <= j < i: if plates[j].h < plates[i].h, dp[i] = max(dp[i], dp[j] + 1)

    //初始化 (Base Case)：dp数组中的元素初始化为1，每个盘子自己也能构成一层
    fill(dp, dp + n, 1);
    int ans = 0;
    
    for (int i = 0; i < n; i++){
        for (int j = 0; j < i; j++){
            if (plates[j].h < plates[i].h){
                dp[i] = max(dp[i], dp[j] + 1);
            }
        }
        ans = max(ans, dp[i]);
    }
    cout << ans;
    return 0;
}