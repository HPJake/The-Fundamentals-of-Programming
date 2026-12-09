#include <iostream>
#include <climits>
using namespace std;

int n;
int a[10][10], colSum[10];
int ans = INT_MAX;

void dfs(int row){
    //走完所有行后，找到列的最大值，并更新最小的列最大值
    if (row == n){
        int maxSum = 0;

        //找到列最大值
        for (int i = 0; i < n; i++){
            maxSum = max(maxSum, colSum[i]);
        }

        //更新最小的列最大值
        ans = min(ans, maxSum);

        return;
    }

    //每一行左移 k 次，并向下递归
    for (int k = 0; k < n; k++){ //左移 k 次
        for (int j = 0; j < n; j++){ //遍历每一列，所以下一行是 colSum[j]，别写成 colSum[row]
            colSum[j] += a[row][(j + k) % n]; // (j + k) % n -> 左移k次 
        }

        //递归下一行
        dfs(row + 1);

        //回溯，撤销选择
        for (int j = 0; j < n; j++){
            colSum[j] -= a[row][(j + k) % n]; // 把之前加的东西剪掉
        }
    }
}

int main(){
    while (cin >> n && n != -1){
        for (int i = 0; i < n; i++){
            for (int j = 0; j < n; j++){
                cin >> a[i][j];
            }
        }

        fill(colSum, colSum + n, 0); //初始化 colSum 数组
        ans = INT_MAX;
        dfs(0);
        cout << ans << endl;
    }
   return 0;
}