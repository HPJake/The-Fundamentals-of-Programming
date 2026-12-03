#include <iostream>
using namespace std;

int cnt;
int n,m;
char canvas[205][205];

void dfs(int x, int y){
    //边界判断
    if (x < 0 || y < 0 || x >= n || y >= m) return;

    //判断是否为空白
    if (canvas[x][y] == '-') return;

    //原地标记，放置重复访问
    canvas[x][y] = '-';

    //向八个方向搜索
    for (int dx = -1; dx <= 1; dx++){
        for (int dy = -1; dy <= 1; dy++){
            if (dx == 0 && dy == 0) continue;
            dfs(x + dx, y + dy);
        }
    }
}

int main(){
    cin >> n >> m;
    for (int i = 0; i < n; i++){
        for (int j = 0; j < m; j++){
            cin >> canvas[i][j];
        }
    }
    for (int i = 0; i < n; i++){
        for (int j = 0; j < m; j++){
            if (canvas[i][j] == '#'){
                cnt++; //注意：这次实在外部计数
                dfs(i, j);
            }
        }
    }
    cout << cnt;
    return 0;
}