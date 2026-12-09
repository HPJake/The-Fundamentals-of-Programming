//本体需要使用记忆化搜索(Memoization)，不然会 Time Out
//记忆化搜索 = 普通 DFS + 查询历史答案 + 保存计算结果
#include <iostream>
#include <vector>
using namespace std;

int N;
int memo[10][21]; //nemo[num][len]; 

// 邻接表：记录每个数字可以跳到的位置
vector<int> adj[10] = {
    {4, 6},
    {6, 8},
    {7, 9},
    {4, 8},
    {0, 3, 9},
    {},
    {0, 1, 7},
    {2, 6},
    {1, 3},
    {2, 4}
};

int dfs(int num, int len){
    // 递归终止条件
    if (len == N){
        return 1;
    }

    //检查是否已经计算过
    if (memo[num][len] != -1){
        return memo[num][len]; //已经计算过则直接返回之前计算的值
    }

    int ans = 0;

    // 遍历所有可以跳到的数字
    // 并累加递归返回的结果
    for (auto x : adj[num]){
        ans += dfs(x, len + 1);
        memo[num][len] = ans;
    }

    return ans;
}

int main(){
    cin >> N;

    int total = 0;

    for (int i = 0; i < 10; i++){
        fill(memo[i], memo[i] + N, -1); //初始化memo元素为 -1 ,不是 0 !
                                        //-1表示尚未计算，0表示已经计算，但没有合法方案，e.g. num == 5 时
    }

    // 枚举所有起点，并累加方案数量
    for (int i = 0; i < 10; i++){ // i < 10 不是 i < 9, 数字9也要包含在内的
        total += dfs(i, 1);
    }

    cout << total << endl;
    return 0;
}