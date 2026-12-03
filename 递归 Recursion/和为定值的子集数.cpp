//这道题的输入非常tricky，应该严肃学习！
//子集枚举、选或不选型dfs，与"最佳凑单"很像
#include <iostream>
#include <vector>
#include <string>
#include <sstream>
using namespace std;

vector<int> a;
int M;
int n, cnt;

void dfs(int id, int sum){
    if (id == n){
        if (sum == M) cnt++;
        return;
    }
    dfs(id + 1, sum + a[id]);
    dfs(id + 1, sum);
}

int main(){
    string line;
    getline(cin, line);
    stringstream ss(line);

    int w; //不可以写成char, char只有单个字符
    while (ss >> w){
        a.push_back(w);
    }
    n = a.size();

    while (cin >> M && M != 0){
        cnt = 0;
        dfs(0, 0);
        cout << cnt << endl;
    }
    return 0;
}

/* 可以写成int类型的函数
int dfs(int id, int sum){
    if (id == n){
        if (sum == M) return 1;
        return 0;
    }

    int x = dfs(id + 1, sum + a[id]); // 选择当前元素
    int y = dfs(id + 1, sum);         // 不选择当前元素

    return x + y; //把两种情况的总数加在一起
}
*/