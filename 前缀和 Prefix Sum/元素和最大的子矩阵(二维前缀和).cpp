#include <iostream>
#include <climits>
using namespace std;

int main(){
    int m;
    long long a[5][5];
    long long sum[5][5] = {0}; // 二维前缀和，第0行和第0列初始化为0

    cin >> m;

    // 读取矩阵，同时构造二维前缀和
    for (int i = 1; i <= m; i++){
        for (int j = 1; j <= m; j++){
            cin >> a[i][j];

            // 上 + 左 - 左上 + 当前元素
            sum[i][j] = sum[i - 1][j] + sum[i][j - 1]
                      - sum[i - 1][j - 1] + a[i][j];
        }
    }

    // 矩阵可能全部为负数，因此不能初始化为0
    long long maxSum = LLONG_MIN;

    // 记录最优子矩阵的四个边界
    int bestTop = 1, bestBottom = 1;
    int bestLeft = 1, bestRight = 1;

    // 枚举所有合法的连续子矩阵
    for (int top = 1; top <= m; top++){
        for (int bottom = top; bottom <= m; bottom++){
            for (int left = 1; left <= m; left++){
                for (int right = left; right <= m; right++){

                    // 利用二维前缀和，在O(1)时间内计算子矩阵元素和
                    long long cost = sum[bottom][right]
                                   - sum[top - 1][right]
                                   - sum[bottom][left - 1]
                                   + sum[top - 1][left - 1];

                    // 如果找到更优的子矩阵，更新最大值和边界
                    if (cost > maxSum){
                        maxSum = cost;

                        bestTop = top;
                        bestBottom = bottom;
                        bestLeft = left;
                        bestRight = right;
                    }
                }
            }
        }
    }

    // 按行输出最优子矩阵
    for (int i = bestTop; i <= bestBottom; i++){
        for (int j = bestLeft; j <= bestRight; j++){
            cout << a[i][j];

            // 避免每行末尾出现多余的空格
            if (j < bestRight) cout << " ";
        }
        cout << endl;
    }

    // 输出最大元素和
    cout << maxSum << endl;

    return 0;
}