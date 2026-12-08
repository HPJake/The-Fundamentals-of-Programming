//与“迷宫”同思路
#include <iostream>
using namespace std;

int map[55][55];
int m, n;
bool found = false;

void dfs(int x, int y){
    //超出边界或撞墙则return
    if (x < 0 || y < 0 || x >= m || y >= n || map[x][y] == 1){ //记住对于有边界和下边界时小于等于！！！
        return;
    }

    if (map[x][y] == 3){
        found = true;
        return;
    }

    //原地标注
    map[x][y] = 1;

    //四方向继续搜索：上、左、下、右
    int dx[4] = {-1, 0, 1, 0};
    int dy[4] = {0, -1, 0, 1};

    for (int i = 0; i < 4; i++){
        dfs(x + dx[i], y + dy[i]);
    }
}

int main(){
    int start_x, start_y;

    cin >> m >> n;
    for (int i = 0; i < m; i++){
        for (int j = 0; j < n; j++){
            cin >> map[i][j];

            if (map[i][j] == 2){
                start_x = i;
                start_y = j;
            }
        }
    }

    dfs(start_x, start_y);
    
    if (found) cout << "Yes";
    else cout << "No";
    return 0;
}
