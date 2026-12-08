//与“图案计数”同思路
#include <iostream>
using namespace std;

int pic[105][105];
int n, m;
int cnt = 0;

void dfs(int x, int y){
    //超出边界或0则return
    if (x < 0 || y < 0 || x >= n || y >= m || pic[x][y] == 0){
        return;
    }

    //原地标记
    pic[x][y] = 0;

    //四方向继续搜索：上、左、下、右
    int dx[4] = {-1, 0, 1, 0};
    int dy[4] = {0, -1, 0, 1};

    for (int i = 0; i < 4; i++){
        dfs(x + dx[i], y + dy[i]);
    }
}

int main(){
    cin >> n >> m;
    for (int i = 0; i < n; i++){
        for (int j = 0; j < m; j++){
            cin >> pic[i][j];
        }
    }

    for (int i = 0; i < n; i++){
        for (int j = 0; j < m; j++){
            if (pic[i][j]){
                cnt++;
                dfs(i, j);
            }
        }
    }

    cout << cnt;
    return 0;
}
